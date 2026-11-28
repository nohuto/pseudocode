/*
 * XREFs of IsRemoteAddressSet @ 0x1C0132450
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0133284 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsRemoteAddressSet(const void *a1)
{
  __int128 Source2; // [rsp+20h] [rbp-28h] BYREF

  Source2 = 0LL;
  return RtlCompareMemory(a1, &Source2, 0x10uLL) != 16;
}
