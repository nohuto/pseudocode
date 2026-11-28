/*
 * XREFs of sub_1804F77A0 @ 0x1804F77A0
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180036EA4 @ 0x180036EA4 (sub_180036EA4.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1804F77A0(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_180036EA4(a1, (void (*)(void))sub_1804F56E0);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_180082D9C(v3, (unsigned __int8 *)dword_1806464AB, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return (char)v1;
}
