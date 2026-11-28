/*
 * XREFs of sub_18023CBF0 @ 0x18023CBF0
 * Callers:
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 * Callees:
 *     <none>
 */

UINT sub_18023CBF0()
{
  UINT result; // eax

  result = dword_180701B7C;
  if ( !dword_180701B7C )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180701B7C = result;
  }
  return result;
}
