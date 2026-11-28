/*
 * XREFs of sub_18014F810 @ 0x18014F810
 * Callers:
 *     sub_18014A8F8 @ 0x18014A8F8 (sub_18014A8F8.c)
 *     sub_18014E090 @ 0x18014E090 (sub_18014E090.c)
 *     sub_18014E0F0 @ 0x18014E0F0 (sub_18014E0F0.c)
 *     sub_18014E150 @ 0x18014E150 (sub_18014E150.c)
 *     sub_18014F86C @ 0x18014F86C (sub_18014F86C.c)
 * Callees:
 *     sub_18014ECEC @ 0x18014ECEC (sub_18014ECEC.c)
 */

__int64 __fastcall sub_18014F810(__int64 a1)
{
  volatile signed __int64 *v1; // rbx
  __int64 v2; // rcx
  unsigned int v3; // r8d
  signed __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = (volatile signed __int64 *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 8);
  v5 = v2;
  while ( v2 >= 0 )
  {
    if ( sub_18014ECEC(v1, &v5, v2 - 1, 3, 0) )
      return v3;
    v2 = v5;
  }
  return sub_18014EDF8((volatile signed __int32 *)(2 * v2));
}
