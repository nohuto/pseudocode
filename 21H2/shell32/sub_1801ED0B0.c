/*
 * XREFs of sub_1801ED0B0 @ 0x1801ED0B0
 * Callers:
 *     sub_1801F8084 @ 0x1801F8084 (sub_1801F8084.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F307C @ 0x1801F307C (sub_1801F307C.c)
 *     sub_1801F8638 @ 0x1801F8638 (sub_1801F8638.c)
 */

__int64 __fastcall sub_1801ED0B0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = sub_1801F8638(a1 - 24, a2, v7);
  if ( v4 >= 0 )
    sub_1801F307C(v3, v7, v5, a2);
  return (unsigned int)v4;
}
