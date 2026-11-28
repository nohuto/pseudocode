/*
 * XREFs of ?_PeekForAMessage@CDesktopBrowser@@IAEIXZ @ 0x69C66930
 * Callers:
 *     ?_MessageLoop@CDesktopBrowser@@QAEXXZ @ 0x69955E20 (-_MessageLoop@CDesktopBrowser@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?TranslateAcceleratorSB@CDesktopBrowser@@UAGJPAUtagMSG@@G@Z @ 0x69C659A0 (-TranslateAcceleratorSB@CDesktopBrowser@@UAGJPAUtagMSG@@G@Z.c)
 */

int __thiscall CDesktopBrowser::_PeekForAMessage(HWND *this)
{
  int v2; // ecx
  HWND v4; // ecx
  LPARAM v5; // [esp+0h] [ebp-2Ch]
  unsigned int v6; // [esp+Ch] [ebp-20h] BYREF
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+18h] [ebp-14h]

  if ( PeekMessageW((LPMSG)&v6, 0, 0, 0, 1u) )
  {
    if ( v7 == 18 )
      return 2 * (v8 == 1) + 1;
    if ( (v7 == 515 || v7 == 513 || v7 == 514) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v2, (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_LButtonAction_Info, v7);
    if ( this[18] )
    {
      if ( IsVK_TABCycler((int)&v6) )
      {
        SendMessageW(this[30], 0x55Cu, 0x100000001uLL, v5);
        return 2;
      }
      v4 = this[20];
      if ( v4
        && !(*(int (__thiscall **)(_DWORD, HWND, unsigned int *))(*(_DWORD *)v4 + 20))(
              *(_DWORD *)(*(_DWORD *)v4 + 20),
              v4,
              &v6)
        || !CDesktopBrowser::TranslateAcceleratorSB((CDesktopBrowser *)this, (LPMSG)&v6, 0) )
      {
        return 2;
      }
    }
    TranslateMessage((const MSG *)&v6);
    DispatchMessageW((const MSG *)&v6);
    return 2;
  }
  return 0;
}
