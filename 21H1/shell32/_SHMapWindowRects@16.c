/*
 * XREFs of _SHMapWindowRects@16 @ 0x69915B9F
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z @ 0x69915A35 (-UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z.c)
 *     _lambda_fde8ffc6b50233d5368417d864b80e74_::operator() @ 0x699A28A9 (_lambda_fde8ffc6b50233d5368417d864b80e74_--operator().c)
 *     ?ExchangeWindowPos@@YGXPAUHWND__@@0@Z @ 0x69AA31DB (-ExchangeWindowPos@@YGXPAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YGXPAVCFilePropSheetPage@@HH@Z @ 0x69C3F53A (-SizeOpensWithTextBox@@YGXPAVCFilePropSheetPage@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, LPPOINT lpPoints, int a4)
{
  int result; // eax
  int i; // edi
  HWND v8; // [esp+8h] [ebp-4h]

  result = 0;
  v8 = hWndFrom;
  for ( i = 0; i < a4; lpPoints += 2 )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, lpPoints, 2u);
    if ( !result )
      break;
    hWndFrom = v8;
    ++i;
  }
  return result;
}
