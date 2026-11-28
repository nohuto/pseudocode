/*
 * XREFs of sub_1802A1D64 @ 0x1802A1D64
 * Callers:
 *     sub_1802A0EB0 @ 0x1802A0EB0 (sub_1802A0EB0.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1802A1D64(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_180089268(a1, sub_18006A9A0);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v2, 0x200000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_180082D9C(v3, (unsigned __int8 *)dword_18063E540, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return (char)v1;
}
