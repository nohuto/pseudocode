/*
 * XREFs of sub_18034F49C @ 0x18034F49C
 * Callers:
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall sub_18034F49C(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v7[23]; // [rsp+34h] [rbp-74h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  memset(v7, 0, 0x58uLL);
  Buffer = 0;
  o_wcscpy_s(v7, 40LL, a2);
  v7[20] = a3;
  result = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BDC835LL, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
    return sub_180121B74(
             (int)retaddr,
             315,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
             result);
  return result;
}
