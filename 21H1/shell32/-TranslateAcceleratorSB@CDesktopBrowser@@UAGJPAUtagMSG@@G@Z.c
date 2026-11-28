/*
 * XREFs of ?TranslateAcceleratorSB@CDesktopBrowser@@UAGJPAUtagMSG@@G@Z @ 0x69C659A0
 * Callers:
 *     ?_PeekForAMessage@CDesktopBrowser@@IAEIXZ @ 0x69C66930 (-_PeekForAMessage@CDesktopBrowser@@IAEIXZ.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall CDesktopBrowser::TranslateAcceleratorSB(CDesktopBrowser *this, LPMSG lpMsg, unsigned __int16 a3)
{
  BOOL result; // eax

  result = 1;
  if ( *((_DWORD *)this + 25) )
    return TranslateAcceleratorW(*((HWND *)this + 18), *((HACCEL *)this + 25), lpMsg) == 0;
  return result;
}
