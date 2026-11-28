/*
 * XREFs of NtfsInitializeCacheMap @ 0x1C0010FB0
 * Callers:
 *     NtfsCachedRead @ 0x1C0010D18 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsInitializeCacheMap(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, __int64 a5)
{
  int v6; // edi
  int v7; // edx
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp-28h]

  v6 = 0;
  HIDWORD(v9) = (*(_DWORD *)(a5 + 184) & 0x20000) != 0;
  LODWORD(v9) = 1;
  CcInitializeCacheMapEx(a2, a3, a4, &qword_1C0094BF0, a5, HIDWORD(v9), v9, 0);
  if ( NtfsDiskAccountingEnabled )
    v6 = 16;
  v7 = v6 | 0x10000000;
  result = *(_DWORD *)(a5 + 496) & 0x10000000;
  if ( (*(_DWORD *)(a5 + 496) & 0x10000000) == 0 )
    v7 = v6;
  if ( v7 )
    return CcSetAdditionalCacheAttributesEx(a2);
  return result;
}
