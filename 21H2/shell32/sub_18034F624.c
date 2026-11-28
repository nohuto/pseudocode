/*
 * XREFs of sub_18034F624 @ 0x18034F624
 * Callers:
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall sub_18034F624(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v5[92]; // [rsp+34h] [rbp-74h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  memset(v5, 0, 0x58uLL);
  Buffer = 1;
  o_wcscpy_s(v5, 40LL, a2);
  result = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BDC835LL, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
    return sub_180121B74(
             (int)retaddr,
             324,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
             result);
  return result;
}
