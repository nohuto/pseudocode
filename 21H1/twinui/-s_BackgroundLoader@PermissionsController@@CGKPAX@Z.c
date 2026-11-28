/*
 * XREFs of ?s_BackgroundLoader@PermissionsController@@CGKPAX@Z @ 0x104013D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?_BackgroundLoader@PermissionsController@@AAEKXZ @ 0x10401090 (-_BackgroundLoader@PermissionsController@@AAEKXZ.c)
 */

DWORD __stdcall PermissionsController::s_BackgroundLoader(CSafeElementProxy *a1)
{
  int v1; // edi
  HANDLE v2; // eax
  void *v4; // [esp-18h] [ebp-2Ch]
  HANDLE CurrentProcess; // [esp-14h] [ebp-28h]
  DWORD dwindex; // [esp+Ch] [ebp-8h] BYREF
  HANDLE TargetHandle; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  TargetHandle = 0;
  CurrentProcess = GetCurrentProcess();
  v4 = (void *)*((_DWORD *)a1 + 12);
  v2 = GetCurrentProcess();
  if ( DuplicateHandle(v2, v4, CurrentProcess, &TargetHandle, 0, 0, 2u) )
    v1 = PermissionsController::_BackgroundLoader(a1);
  CSafeElementProxy::Release(a1);
  if ( v1 )
    CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, &TargetHandle, &dwindex);
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return 0;
}
