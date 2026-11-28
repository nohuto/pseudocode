/*
 * XREFs of ?GetCharmFlowSession@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x1036EE20
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z @ 0x1036F502 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YGJPAPAUIProjectCharmSession@@@Z @ 0x1036DB84 (--$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YGJ.c)
 */

int __stdcall CDevicesFlow::GetCharmFlowSession(int a1, int a2, int a3, _DWORD *a4)
{
  int result; // eax

  *a4 = 0;
  if ( a2 <= 0 )
    return -2147418113;
  if ( a2 <= 2 )
    return -2147467263;
  if ( a2 != 8 )
    return -2147418113;
  if ( *(_DWORD *)(a1 + 72) )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, int, _DWORD *))(a1 + 72))(
             ***(_DWORD ***)(a1 + 72),
             *(_DWORD *)(a1 + 72),
             a3,
             a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 72));
  result = Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession,>((_DWORD *)(a1 + 72));
  if ( result >= 0 )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, int, _DWORD *))(a1 + 72))(
             ***(_DWORD ***)(a1 + 72),
             *(_DWORD *)(a1 + 72),
             a3,
             a4);
  return result;
}
