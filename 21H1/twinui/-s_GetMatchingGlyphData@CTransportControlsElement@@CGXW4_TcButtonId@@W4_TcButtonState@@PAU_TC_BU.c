/*
 * XREFs of ?s_GetMatchingGlyphData@CTransportControlsElement@@CGXW4_TcButtonId@@W4_TcButtonState@@PAU_TC_BUTTON_GLYPH_DATA@@@Z @ 0x103C516F
 * Callers:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x103C4E06 (-_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CTransportControlsElement::s_GetMatchingGlyphData(int a1, int a2, int **a3)
{
  int *v3; // eax
  wchar_t *result; // eax

  if ( !a2 || a2 == 3 )
    v3 = (int *)((char *)&(*off_1002508C[a1])[0] + 2);
  else
    v3 = (int *)off_1002508C[a1];
  *a3 = v3;
  result = off_1002507C[a2];
  a3[1] = (int *)result;
  return result;
}
