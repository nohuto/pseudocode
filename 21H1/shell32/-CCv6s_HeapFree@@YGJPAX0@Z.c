/*
 * XREFs of ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x6995DA21
 * Callers:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     _DPA_MergeSort @ 0x6995D97A (_DPA_MergeSort.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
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
