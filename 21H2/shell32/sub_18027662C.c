/*
 * XREFs of sub_18027662C @ 0x18027662C
 * Callers:
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 *     sub_180275EA4 @ 0x180275EA4 (sub_180275EA4.c)
 * Callees:
 *     <none>
 */

UINT sub_18027662C()
{
  UINT result; // eax

  result = dword_180706970;
  if ( !dword_180706970 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_180706970 = result;
  }
  return result;
}
