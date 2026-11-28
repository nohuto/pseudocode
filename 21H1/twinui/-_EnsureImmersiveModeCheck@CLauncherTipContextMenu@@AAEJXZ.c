/*
 * XREFs of ?_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0987
 * Callers:
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AAE_NXZ @ 0x102C1A46 (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AAE_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CLauncherTipContextMenu::_EnsureImmersiveModeCheck(CLauncherTipContextMenu *this)
{
  int result; // eax
  void **v3; // edi

  result = 0;
  v3 = (void **)((char *)this + 76);
  if ( *((_DWORD *)this + 19)
    || (Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 19),
        result = IUnknown_QueryService(
                   *((IUnknown **)this + 2),
                   (const GUID *const)&SID_ImmersiveLauncher,
                   &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   v3),
        result >= 0) )
  {
    if ( !*((_DWORD *)this + 20) )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 20);
      return IUnknown_QueryService(
               *((IUnknown **)this + 2),
               &IID_IImmersiveSystemMode,
               &_GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
               (void **)this + 20);
    }
  }
  return result;
}
