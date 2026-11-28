/*
 * XREFs of _EditBox_TranslateAcceleratorST@4 @ 0x69CBD40F
 * Callers:
 *     ?TranslateAcceleratorW@CProperTreeHost@@QAEJPAUtagMSG@@@Z @ 0x69BF67E5 (-TranslateAcceleratorW@CProperTreeHost@@QAEJPAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall EditBox_TranslateAcceleratorST(MSG *lpMsg)
{
  SHORT KeyState; // ax
  unsigned int wParam; // ecx
  bool v5; // zf
  unsigned int v6; // ecx
  unsigned int v7; // ecx

  if ( lpMsg->message < 0x100 )
    return 1;
  if ( lpMsg->message <= 0x101 )
  {
    if ( LODWORD(lpMsg->wParam) == 9 )
      return 1;
    KeyState = GetKeyState(17);
    wParam = lpMsg->wParam;
    if ( KeyState >= 0 )
    {
      if ( wParam >= 0x74 && (wParam <= 0x75 || wParam == 122) )
        return 1;
      goto LABEL_23;
    }
    if ( wParam > 0x56 )
    {
      v6 = wParam - 88;
      if ( !v6 )
        goto LABEL_23;
      v7 = v6 - 2;
      if ( !v7 )
        goto LABEL_23;
      v5 = v7 == 25;
    }
    else
    {
      if ( wParam == 86 )
        goto LABEL_23;
      if ( wParam < 0x23 )
        return 1;
      if ( wParam <= 0x28 )
        goto LABEL_23;
      if ( wParam <= 0x2C )
        return 1;
      if ( wParam <= 0x2E || wParam == 65 )
        goto LABEL_23;
      v5 = wParam == 67;
    }
    if ( !v5 )
      return 1;
    goto LABEL_23;
  }
  if ( lpMsg->message != 258 )
    return 1;
LABEL_23:
  TranslateMessage(lpMsg);
  DispatchMessageW(lpMsg);
  return 0;
}
