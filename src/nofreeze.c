#include "modding.h"
#include "global.h"
#include "recomputils.h"
#include "recompconfig.h"
#include "z64actor.h"


RECOMP_PATCH void Enemy_StartFinishingBlow(PlayState* play, Actor* actor) {
	play->actorCtx.freezeFlashTimer = 0;
	SoundSource_PlaySfxAtFixedWorldPos(play, &actor->world.pos, 20, NA_SE_EN_LAST_DAMAGE);
}
