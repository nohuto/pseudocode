/*
 * XREFs of sub_18034E988 @ 0x18034E988
 * Callers:
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18034FAC4 @ 0x18034FAC4 (sub_18034FAC4.c)
 */

char __fastcall sub_18034E988(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_18034FAC4(a1, sub_18034D250);
  v2 = *(_DWORD **)(v1 + 8);
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v2, 0x200000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_180082D9C(v3, (unsigned __int8 *)dword_180640490, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return v1;
}
