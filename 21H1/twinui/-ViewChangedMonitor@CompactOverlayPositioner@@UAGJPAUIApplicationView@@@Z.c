/*
 * XREFs of ?ViewChangedMonitor@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x101EDDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 */

void *__stdcall CompactOverlayPositioner::ViewChangedMonitor(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  struct IImmersiveMonitor *v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, struct IImmersiveMonitor **))(*(_DWORD *)a2 + 40))(
                 *(_DWORD *)(*(_DWORD *)a2 + 40),
                 a2,
                 v8);
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)CompactOverlayPositioner::ApplyStyleToView(
                   (CompactOverlayPositioner *)((char *)this - 44),
                   v8[0],
                   a2,
                   4,
                   0);
    if ( (int)v2 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 457;
  }
  else
  {
    v3 = 454;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_7:
  v9 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  return v2;
}
