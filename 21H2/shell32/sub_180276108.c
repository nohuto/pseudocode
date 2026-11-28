/*
 * XREFs of sub_180276108 @ 0x180276108
 * Callers:
 *     sub_18027670C @ 0x18027670C (sub_18027670C.c)
 *     sub_180276D24 @ 0x180276D24 (sub_180276D24.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT sub_180276108()
{
  UINT result; // eax

  result = dword_180706988;
  if ( !dword_180706988 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_180706988 = result;
  }
  return result;
}
