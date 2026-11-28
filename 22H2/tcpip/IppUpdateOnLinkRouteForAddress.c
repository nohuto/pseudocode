/*
 * XREFs of IppUpdateOnLinkRouteForAddress @ 0x1C01657C4
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0097DC0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01621F4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01634E0 (IppDeleteAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     CopyPrefix @ 0x1C0022D04 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C015977C (IppUpdateUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppUpdateOnLinkRouteForAddress(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  __m128i si128; // xmm0
  __int16 v9; // bx
  __int64 result; // rax
  __m128i v11; // [rsp+60h] [rbp-48h] BYREF
  __m128i v12; // [rsp+70h] [rbp-38h]
  __int128 v13; // [rsp+80h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v13 = 0LL;
  v6 = *(_DWORD *)(a2 + 160);
  v7 = *(unsigned __int16 *)(v3 + 6);
  if ( v6 == 8 * v7 )
    return 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v12 = si128;
  v12.m128i_i32[0] = 2;
  v11 = si128;
  if ( a3 == 3 && (*(_BYTE *)(a2 + 56) & 0x10) == 0 )
    return 0LL;
  CopyPrefix((__int64)&v13, **(char ***)(a2 + 16), v6, v7);
  v9 = 0;
  result = IppUpdateUnicastRouteUnderLock(
             a3,
             *(__int64 **)(a2 + 8),
             0LL,
             (__int64)&v13,
             *(_BYTE *)(a2 + 160),
             0LL,
             0,
             0,
             (unsigned __int8 *)&v11,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    if ( a3 == 6 )
      v9 = 16;
    *(_WORD *)(a2 + 56) = *(_WORD *)(a2 + 56) & 0xFFEF | v9;
  }
  return result;
}
