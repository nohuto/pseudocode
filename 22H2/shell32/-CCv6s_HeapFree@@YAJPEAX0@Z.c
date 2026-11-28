/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800B4A3C
 * Callers:
 *     DPA_DeleteAllPtrs @ 0x180028A10 (DPA_DeleteAllPtrs.c)
 *     _DPA_MergeSort @ 0x1800B4758 (_DPA_MergeSort.c)
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
