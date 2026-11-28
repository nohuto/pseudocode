/*
 * XREFs of sub_180509620 @ 0x180509620
 * Callers:
 *     sub_180509C68 @ 0x180509C68 (sub_180509C68.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050A380 @ 0x18050A380 (sub_18050A380.c)
 */

char __fastcall sub_180509620(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_18050A380(a1, sub_1805080C0);
  v2 = *(_DWORD **)(v1 + 8);
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_180082D9C(v3, (unsigned __int8 *)dword_1806466A2, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return v1;
}
