/*
 * XREFs of ?_ReturnResult@CSharePointView@@AAEPBDPBDPAGH@Z @ 0x69C1EB2A
 * Callers:
 *     ?_GetNextToken@CSharePointView@@AAEHPAPBDPAKPAGH@Z @ 0x69C1DF56 (-_GetNextToken@CSharePointView@@AAEHPAPBDPAKPAGH@Z.c)
 * Callees:
 *     ?HtmlUnescapeUTF8EntitiesInPlaceA@@YGHPADH@Z @ 0x69D0F9DD (-HtmlUnescapeUTF8EntitiesInPlaceA@@YGHPADH@Z.c)
 */

const char *__thiscall CSharePointView::_ReturnResult(
        CSharePointView *this,
        LPCCH lpMultiByteStr,
        char *lpWideCharStr,
        int a4)
{
  int v4; // edi
  int v5; // eax
  LPWSTR v7; // [esp-8h] [ebp-14h]
  int v8; // [esp-4h] [ebp-10h]

  v4 = 0;
  if ( *lpMultiByteStr != 10 )
  {
    do
      ++v4;
    while ( lpMultiByteStr[v4] != 10 );
  }
  v5 = HtmlUnescapeUTF8EntitiesInPlaceA(lpWideCharStr, 2047);
  *(_WORD *)&lpWideCharStr[2 * MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, v5, v7, v8)] = 0;
  return &lpMultiByteStr[v4 + 1];
}
