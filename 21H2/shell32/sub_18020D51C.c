/*
 * XREFs of sub_18020D51C @ 0x18020D51C
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_18020D51C(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_180078634(a1, (void (*)(void))sub_180205510);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v2, 0x200000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_180082D9C(v3, (unsigned __int8 *)dword_18063B272, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return (char)v1;
}
