/*
 * XREFs of sub_18027620C @ 0x18027620C
 * Callers:
 *     sub_180273710 @ 0x180273710 (sub_180273710.c)
 *     sub_180274EC4 @ 0x180274EC4 (sub_180274EC4.c)
 *     sub_180275C10 @ 0x180275C10 (sub_180275C10.c)
 * Callees:
 *     <none>
 */

UINT sub_18027620C()
{
  UINT result; // eax

  result = dword_18070696C;
  if ( !dword_18070696C )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_18070696C = result;
  }
  return result;
}
