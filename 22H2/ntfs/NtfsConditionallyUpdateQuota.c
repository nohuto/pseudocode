/*
 * XREFs of NtfsConditionallyUpdateQuota @ 0x1C002142C
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C0144AB4 (NtfsAllocateAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0144FE4 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsConditionallyUpdateQuota(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 120) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      return NtfsUpdateFileQuota(a1, a5);
  }
  return result;
}
