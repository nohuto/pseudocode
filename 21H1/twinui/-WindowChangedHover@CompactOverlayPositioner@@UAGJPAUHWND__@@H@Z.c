/*
 * XREFs of ?WindowChangedHover@CompactOverlayPositioner@@UAGJPAUHWND__@@H@Z @ 0x101EDE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 */

void *__stdcall CompactOverlayPositioner::WindowChangedHover(CompactOverlayPositioner *this, HWND a2, int a3)
{
  int *v3; // eax
  int *i; // esi
  struct IApplicationView *v5; // esi
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  struct IApplicationView *v12; // [esp+10h] [ebp-14h] BYREF
  struct IImmersiveMonitor *v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v12 = 0;
  v14 = 0;
  v3 = (int *)*((_DWORD *)this + 9);
  for ( i = (int *)*v3; i != v3; i = (int *)*i )
  {
    if ( a2 == (HWND)i[3] )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v12, i + 2);
      break;
    }
  }
  if ( i == *((int **)this + 9) )
    goto LABEL_13;
  v13[0] = 0;
  LOBYTE(v14) = 1;
  v5 = v12;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v13);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, struct IImmersiveMonitor **))(*(_DWORD *)v5 + 40))(
                 *(_DWORD *)(*(_DWORD *)v5 + 40),
                 v5,
                 v13);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)CompactOverlayPositioner::ApplyStyleToView(
                   (CompactOverlayPositioner *)((char *)this - 44),
                   v13[0],
                   v12,
                   a3 != 0 ? 2 : 0,
                   0);
    if ( (int)v6 < 0 )
    {
      v7 = 516;
      goto LABEL_11;
    }
    LOBYTE(v14) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v13);
LABEL_13:
    v6 = 0;
    goto LABEL_14;
  }
  v7 = 513;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6,
    v9,
    v10,
    v11);
  LOBYTE(v14) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v13);
LABEL_14:
  v14 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v6;
}
