/*
 * XREFs of ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x1804D1518
 * Callers:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800A7FE0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180222D44 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z @ 0x1804D00B0 (-TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180536F8C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_PeekForAMessage(HWND *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  HWND v5; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = 1;
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    return 0LL;
  if ( Msg.message != 18 )
  {
    if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v3, &Shell32_CDesktopBrowser_LButtonAction_Info, Msg.message);
    if ( this[17] )
    {
      if ( (unsigned int)IsVK_TABCycler(&Msg) )
      {
        SendMessageW(this[28], 0x55Cu, 1uLL, 1LL);
        return 2LL;
      }
      v5 = this[19];
      if ( v5 && !(*(unsigned int (__fastcall **)(HWND, tagMSG *))(*(_QWORD *)v5 + 40LL))(v5, &Msg)
        || !(unsigned int)CDesktopBrowser::TranslateAcceleratorSB((CDesktopBrowser *)this, &Msg) )
      {
        return 2LL;
      }
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    return 2LL;
  }
  if ( Msg.lParam == 1 )
    return 3;
  return v2;
}
