#include "modding.h"
#include "global.h"
#include "recomputils.h"
#include "recompconfig.h"
#include "z64actor.h"


RECOMP_PATCH void Enemy_StartFinishingBlow(PlayState* play, Actor* actor) {
	play->actorCtx.freezeFlashTimer = (float)recomp_get_config_double("freeze_time");
	SoundSource_PlaySfxAtFixedWorldPos(play, &actor->world.pos, 20, NA_SE_EN_LAST_DAMAGE);
}
