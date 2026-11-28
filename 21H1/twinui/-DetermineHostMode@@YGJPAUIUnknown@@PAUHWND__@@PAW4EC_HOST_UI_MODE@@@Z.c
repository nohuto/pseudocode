/*
 * XREFs of ?DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z @ 0x103DE17F
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z @ 0x103DE224 (-GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x103DE2E2 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __userpurge DetermineHostMode@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        HWND a4,
        enum EC_HOST_UI_MODE *a5)
{
  int v7; // esi
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  ppvOut = 0;
  a3->__vftable = (IUnknown_vtbl *)2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_URLExecutionContext,
         &_GUID_00000000_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
  {
    v7 = 0;
  }
  else
  {
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, int *))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940,
           &v10) < 0
      || (v7 = (*(int (__thiscall **)(_DWORD, int, int, struct IUnknown *))(*(_DWORD *)v10 + 12))(
                 *(_DWORD *)(*(_DWORD *)v10 + 12),
                 v10,
                 a1,
                 a3),
          v7 < 0) )
    {
      a3->__vftable = (IUnknown_vtbl *)2;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppvOut);
  return v7;
}
