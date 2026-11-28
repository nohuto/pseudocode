/*
 * XREFs of sub_180276EF4 @ 0x180276EF4
 * Callers:
 *     sub_180273800 @ 0x180273800 (sub_180273800.c)
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 * Callees:
 *     sub_180272E74 @ 0x180272E74 (sub_180272E74.c)
 */

__int64 __fastcall sub_180276EF4(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // edi

  v4 = -2147467259;
  if ( (unsigned int)sub_180272E74() )
  {
    v4 = 0;
    *(_OWORD *)(a1 + 72) = *a2;
    *(_OWORD *)(a1 + 88) = a2[1];
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(a1 + 80);
  }
  return v4;
}
