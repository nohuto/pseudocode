/*
 * XREFs of sub_1801E9204 @ 0x1801E9204
 * Callers:
 *     sub_1800149E0 @ 0x1800149E0 (sub_1800149E0.c)
 *     sub_18003D92C @ 0x18003D92C (sub_18003D92C.c)
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 *     sub_1801E9354 @ 0x1801E9354 (sub_1801E9354.c)
 *     sub_180206944 @ 0x180206944 (sub_180206944.c)
 *     sub_180240C44 @ 0x180240C44 (sub_180240C44.c)
 *     sub_18028C644 @ 0x18028C644 (sub_18028C644.c)
 *     sub_1804226F8 @ 0x1804226F8 (sub_1804226F8.c)
 *     sub_180494070 @ 0x180494070 (sub_180494070.c)
 *     sub_18051342C @ 0x18051342C (sub_18051342C.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1801E9204(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( sub_180088F14((__int64)a1, 0x200000000000LL) )
      sub_180082D9C(v1, (unsigned __int8 *)dword_180639621, v2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
