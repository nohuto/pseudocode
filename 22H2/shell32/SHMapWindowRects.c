/*
 * XREFs of SHMapWindowRects @ 0x180537928
 * Callers:
 *     _lambda_9c2d894ba53407378f4015a4ccaf1d46_::operator() @ 0x180090710 (_lambda_9c2d894ba53407378f4015a4ccaf1d46_--operator().c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x18028BE80 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x1804A0B34 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  int i; // ebx

  result = 0;
  for ( i = 0; i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}
