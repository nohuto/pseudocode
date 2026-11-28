/*
 * XREFs of sub_180148290 @ 0x180148290
 * Callers:
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 * Callees:
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

__int64 __fastcall sub_180148290(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = a1[258];
  if ( a2 >= a1[260] - v2 )
    sub_1801E02AC(a1, a2);
  result = v2 + a2;
  a1[259] = v2 + a2;
  return result;
}
