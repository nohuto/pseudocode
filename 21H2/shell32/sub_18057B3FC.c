/*
 * XREFs of sub_18057B3FC @ 0x18057B3FC
 * Callers:
 *     sub_180164A28 @ 0x180164A28 (sub_180164A28.c)
 *     sub_18042A85A @ 0x18042A85A (sub_18042A85A.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18057B3FC(PAINTSTRUCT *lpPaint)
{
  BOOL result; // eax

  if ( lpPaint->fRestore )
    return EndPaint((HWND)lpPaint[1].hdc, lpPaint);
  return result;
}
