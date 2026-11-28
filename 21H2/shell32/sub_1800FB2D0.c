/*
 * XREFs of sub_1800FB2D0 @ 0x1800FB2D0
 * Callers:
 *     sub_1800FB0E8 @ 0x1800FB0E8 (sub_1800FB0E8.c)
 *     sub_1800FB1D0 @ 0x1800FB1D0 (sub_1800FB1D0.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

__int64 __fastcall sub_1800FB2D0(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = sub_180049F60(12);
    *(_QWORD *)(a1 + 16) = v3;
    LOBYTE(v1) = v3 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
