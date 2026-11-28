/*
 * XREFs of ?DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z @ 0x69D030EB
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z @ 0x69D031A7 (-GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x69D03263 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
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
  void *v10; // [esp+10h] [ebp-4h] BYREF

  ppvOut = 0;
  a3->__vftable = (IUnknown_vtbl *)2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppvOut);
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
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940,
           &v10) < 0
      || (v7 = (*(int (__thiscall **)(_DWORD, void *, int, struct IUnknown *))(*(_DWORD *)v10 + 12))(
                 *(_DWORD *)(*(_DWORD *)v10 + 12),
                 v10,
                 a1,
                 a3),
          v7 < 0) )
    {
      a3->__vftable = (IUnknown_vtbl *)2;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppvOut);
  return v7;
}
