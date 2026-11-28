/*
 * XREFs of ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x100AB2CC
 * Callers:
 *     _DPA_MergeSort @ 0x100AB26A (_DPA_MergeSort.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x103D78D0 (_DPA_DeleteAllPtrs@4.c)
 *     _DPA_Destroy@4 @ 0x103D79A0 (_DPA_Destroy@4.c)
 *     _Str_SetPtrW@8 @ 0x103D7AA0 (_Str_SetPtrW@8.c)
 *     _DSA_MergeSort @ 0x103D7CB3 (_DSA_MergeSort.c)
 *     _DSA_DeleteAllItems@4 @ 0x103D7E10 (_DSA_DeleteAllItems@4.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  if ( !HeapFree(a1, 0, a2) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
