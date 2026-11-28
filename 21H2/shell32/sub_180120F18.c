/*
 * XREFs of sub_180120F18 @ 0x180120F18
 * Callers:
 *     sub_1801209D8 @ 0x1801209D8 (sub_1801209D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120F7C @ 0x180120F7C (sub_180120F7C.c)
 */

__int64 __fastcall sub_180120F18(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0;
  sub_180120F7C(a1, a2, &v5);
  if ( v5 || *(_WORD *)(*(_QWORD *)(a1 + 24) + 6LL) )
    return 1;
  return v2;
}
