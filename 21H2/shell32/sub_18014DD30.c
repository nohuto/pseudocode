/*
 * XREFs of sub_18014DD30 @ 0x18014DD30
 * Callers:
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     sub_18014958C @ 0x18014958C (sub_18014958C.c)
 */

__int64 __fastcall sub_18014DD30(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  sub_18014958C(a1, a1, &v4);
  return a1;
}
