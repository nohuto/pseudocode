/*
 * XREFs of sub_1802761D8 @ 0x1802761D8
 * Callers:
 *     sub_180275EA4 @ 0x180275EA4 (sub_180275EA4.c)
 *     sub_180276D24 @ 0x180276D24 (sub_180276D24.c)
 * Callees:
 *     <none>
 */

UINT sub_1802761D8()
{
  UINT result; // eax

  result = dword_180706974;
  if ( !dword_180706974 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_180706974 = result;
  }
  return result;
}
