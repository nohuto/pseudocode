/*
 * XREFs of ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x101E5F20
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UAGJABU_GUID@@0PAPAX@Z @ 0x101E6C10 (-QueryService@CLauncherUIMode@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z @ 0x101E7090 (-Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *__thiscall CWRLObjectWithGITSite::Site<IServiceProvider>(
        void *this,
        _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *a2)
{
  *(_DWORD *)a2 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)a2);
  (*(void (__thiscall **)(_DWORD, void *, GUID *, _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *))(*(_DWORD *)this + 16))(
    *(_DWORD *)(*(_DWORD *)this + 16),
    this,
    &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
    a2);
  return a2;
}
