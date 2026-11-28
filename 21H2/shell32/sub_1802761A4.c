/*
 * XREFs of sub_1802761A4 @ 0x1802761A4
 * Callers:
 *     sub_180275140 @ 0x180275140 (sub_180275140.c)
 *     sub_180275EA4 @ 0x180275EA4 (sub_180275EA4.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 * Callees:
 *     <none>
 */

UINT sub_1802761A4()
{
  UINT result; // eax

  result = dword_180706968;
  if ( !dword_180706968 )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_180706968 = result;
  }
  return result;
}
