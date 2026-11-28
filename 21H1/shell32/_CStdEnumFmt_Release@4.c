/*
 * XREFs of _CStdEnumFmt_Release@4 @ 0x69A0FB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStdEnumFmt_Release(_DWORD *hMem)
{
  int result; // eax

  result = --hMem[1];
  if ( result <= 0 )
  {
    LocalFree(hMem);
    return 0;
  }
  return result;
}
