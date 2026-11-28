/*
 * XREFs of sub_18034F568 @ 0x18034F568
 * Callers:
 *     sub_18034E7A0 @ 0x18034E7A0 (sub_18034E7A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall sub_18034F568(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  _DWORD Buffer[24]; // [rsp+30h] [rbp-78h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  memset(&Buffer[1], 0, 0x50uLL);
  Buffer[0] = 2;
  Buffer[21] = a2;
  Buffer[22] = a3;
  result = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BDC835LL, 0LL, Buffer, 0x5Cu, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
    return sub_180121B74(
             (int)retaddr,
             334,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
             result);
  return result;
}
