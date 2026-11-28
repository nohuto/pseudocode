/*
 * XREFs of sub_180597B1C @ 0x180597B1C
 * Callers:
 *     sub_18050413C @ 0x18050413C (sub_18050413C.c)
 * Callees:
 *     sub_180597B60 @ 0x180597B60 (sub_180597B60.c)
 *     sub_180597E7C @ 0x180597E7C (sub_180597E7C.c)
 */

__int64 __fastcall sub_180597B1C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF

  v4 = sub_180597B60(v7, a3);
  sub_180597E7C(a1, v5, v4);
  return a1;
}
