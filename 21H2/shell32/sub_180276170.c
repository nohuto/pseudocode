/*
 * XREFs of sub_180276170 @ 0x180276170
 * Callers:
 *     sub_180273710 @ 0x180273710 (sub_180273710.c)
 *     sub_180274EC4 @ 0x180274EC4 (sub_180274EC4.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 * Callees:
 *     <none>
 */

UINT sub_180276170()
{
  UINT result; // eax

  result = dword_180706984;
  if ( !dword_180706984 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_180706984 = result;
  }
  return result;
}
