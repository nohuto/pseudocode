/*
 * XREFs of sub_18027613C @ 0x18027613C
 * Callers:
 *     sub_18027670C @ 0x18027670C (sub_18027670C.c)
 *     sub_180276D24 @ 0x180276D24 (sub_180276D24.c)
 * Callees:
 *     <none>
 */

UINT sub_18027613C()
{
  UINT result; // eax

  result = dword_180706980;
  if ( !dword_180706980 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_180706980 = result;
  }
  return result;
}
