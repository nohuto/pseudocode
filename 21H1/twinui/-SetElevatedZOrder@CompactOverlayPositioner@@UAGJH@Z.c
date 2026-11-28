/*
 * XREFs of ?SetElevatedZOrder@CompactOverlayPositioner@@UAGJH@Z @ 0x100AAF20
 * Callers:
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ @ 0x100AAEAC (-UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 */

void *__stdcall CompactOverlayPositioner::SetElevatedZOrder(CompactOverlayPositioner *this, int a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v5; // edi
  void *v6; // edi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  _DWORD *v10; // [esp+10h] [ebp-14h]
  int v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]

  *((_BYTE *)this + 61) = a2 != 0;
  v2 = (_DWORD *)*((_DWORD *)this + 9);
  v10 = v2;
  v3 = (_DWORD *)*v2;
  while ( 1 )
  {
    if ( v3 == v2 )
      return 0;
    v11[0] = 0;
    v12 = 0;
    v5 = v3[2];
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 40))(
                   *(_DWORD *)(*(_DWORD *)v5 + 40),
                   v5,
                   v11);
    if ( (int)v6 < 0 )
      break;
    v6 = (void *)CompactOverlayPositioner::ApplyStyleToView((char *)this - 44, v11[0], v3[2], 4, 0);
    if ( (int)v6 < 0 )
      break;
    v12 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
    v3 = (_DWORD *)*v3;
    v2 = v10;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6,
    v7,
    v8,
    v9);
  v12 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
  return v6;
}
