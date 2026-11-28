/*
 * XREFs of ?StartNewConnection@ProjectCharmSession@@UAGJPBG@Z @ 0x10374700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAPAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x10373AE3 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAP.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AAEXXZ @ 0x103745B3 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AAEXXZ.c)
 */

int __userpurge ProjectCharmSession::StartNewConnection@<eax>(
        struct IMiracastConnectionEventHwndForwarder **a1@<ecx>,
        HWND a2@<ebx>,
        int a3@<edi>,
        int a4@<esi>,
        ProjectCharmSession *this,
        const unsigned __int16 *a6)
{
  int v6; // edi
  int v7; // esi
  struct IMiracastConnectionEventHwndForwarder **v9; // [esp+0h] [ebp-4h] BYREF

  v9 = a1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      20,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      a6);
  }
  (*(void (__thiscall **)(_DWORD, ProjectCharmSession *, int, int))(*(_DWORD *)this + 52))(
    *(_DWORD *)(*(_DWORD *)this + 52),
    this,
    a3,
    a4);
  v9 = 0;
  v6 = *((_DWORD *)this + 17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  v7 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, _DWORD, struct IMiracastConnectionEventHwndForwarder ***))(*(_DWORD *)v6 + 36))(
         *(_DWORD *)(*(_DWORD *)v6 + 36),
         v6,
         a6,
         0,
         &v9);
  if ( v7 >= 0 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 27);
    v7 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
           *((_DWORD *)this + 26),
           (int)v9,
           (ProjectCharmSession *)((char *)this + 108),
           a2,
           v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v7;
}
