/*
 * XREFs of sub_1800FB5E8 @ 0x1800FB5E8
 * Callers:
 *     sub_1800FB3B0 @ 0x1800FB3B0 (sub_1800FB3B0.c)
 *     sub_1803ABD20 @ 0x1803ABD20 (sub_1803ABD20.c)
 * Callees:
 *     sub_1800FB63C @ 0x1800FB63C (sub_1800FB63C.c)
 *     sub_1800FB6AC @ 0x1800FB6AC (sub_1800FB6AC.c)
 */

__int64 __fastcall sub_1800FB5E8(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // edx
  int v6; // r8d
  int v7; // r9d

  v3 = -1;
  v4 = a1;
  if ( (int)sub_1800FB6AC(a1, 0LL, 0LL, 96LL) >= 0 )
    return (unsigned int)sub_1800FB63C(v4, v5, v6, v7, a2);
  return v3;
}
