/*
 * XREFs of _ResourceStringAllocCopyExSysAlloc @ 0x69CEC730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ResourceStringAllocCopyExSysAlloc(int a1, unsigned int a2, BSTR *a3)
{
  int v3; // esi
  BSTR v4; // eax

  if ( a2 < 2 )
    return -2147024809;
  v3 = 0;
  v4 = SysAllocStringByteLen(0, a2 - 2);
  if ( !v4 )
    return -2147024882;
  *a3 = v4;
  return v3;
}
