/*
 * XREFs of NtfsRemoveFromFileRecordCache @ 0x1C0045A34
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsFindFileRecordCacheEntry @ 0x1C0013A88 (NtfsFindFileRecordCacheEntry.c)
 */

__int64 __fastcall NtfsRemoveFromFileRecordCache(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rcx

  result = NtfsFindFileRecordCacheEntry(a1, a2);
  v4 = result;
  if ( result )
  {
    v5 = *(void **)(result + 8);
    if ( v5 )
    {
      CcUnpinData(v5);
      *(_QWORD *)(v4 + 8) = 0LL;
    }
    v6 = (unsigned int)(*(_DWORD *)(a1 + 288) - 1);
    *(_DWORD *)(a1 + 288) = v6;
    result = 16 * v6 + a1 + 296;
    if ( result != v4 )
      *(_OWORD *)v4 = *(_OWORD *)result;
  }
  return result;
}
