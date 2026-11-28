/*
 * XREFs of _lcbSetItemDataPair@20 @ 0x69A16248
 * Callers:
 *     _AddToFontListCache@28 @ 0x69A144CD (_AddToFontListCache@28.c)
 *     _CreateFontList@12 @ 0x69A14BA1 (_CreateFontList@12.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall lcbSetItemDataPair(HWND hWnd, int a2, WPARAM wParam, int a4)
{
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( HIDWORD(wParam) < 0xFFFFFFFD )
    *(_DWORD *)(HIDWORD(wParam) + 16) = a4;
  return SendMessageW(hWnd, a2 != 0 ? 410 : 337, wParam, _0);
}
