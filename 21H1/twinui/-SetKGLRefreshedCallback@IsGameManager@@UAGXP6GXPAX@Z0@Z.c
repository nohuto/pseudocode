/*
 * XREFs of ?SetKGLRefreshedCallback@IsGameManager@@UAGXP6GXPAX@Z0@Z @ 0x100AE750
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __stdcall IsGameManager::SetKGLRefreshedCallback(IsGameManager *this, void (__stdcall *a2)(void *), void *a3)
{
  *((_DWORD *)this + 9) = a2;
  *((_DWORD *)this + 10) = a3;
}
