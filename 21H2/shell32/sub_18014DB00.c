/*
 * XREFs of sub_18014DB00 @ 0x18014DB00
 * Callers:
 *     sub_18014A078 @ 0x18014A078 (sub_18014A078.c)
 *     sub_18014ABC0 @ 0x18014ABC0 (sub_18014ABC0.c)
 *     sub_18014ABE0 @ 0x18014ABE0 (sub_18014ABE0.c)
 *     sub_18014AC00 @ 0x18014AC00 (sub_18014AC00.c)
 *     sub_18014F6B4 @ 0x18014F6B4 (sub_18014F6B4.c)
 * Callees:
 *     sub_18014ECEC @ 0x18014ECEC (sub_18014ECEC.c)
 */

__int64 __fastcall sub_18014DB00(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  unsigned int v3; // r8d
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 8;
  v2 = *(_QWORD *)(a1 + 8);
  v5 = v2;
  while ( v2 >= 0 )
  {
    if ( (unsigned __int8)sub_18014ECEC(v1, (unsigned int)&v5, (int)v2 + 1, 0, 0) )
      return v3;
    v2 = v5;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 24));
}
