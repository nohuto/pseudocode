/*
 * XREFs of ?KGLIsLoaded@IsGameManager@@UAG_NXZ @ 0x100F5970
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F589B (-IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 * Callees:
 *     <none>
 */

bool __stdcall IsGameManager::KGLIsLoaded(IsGameManager *this)
{
  return *((_DWORD *)this + 4) != 0;
}
