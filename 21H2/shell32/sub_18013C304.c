/*
 * XREFs of sub_18013C304 @ 0x18013C304
 * Callers:
 *     sub_180147FF0 @ 0x180147FF0 (sub_180147FF0.c)
 * Callees:
 *     sub_18013E480 @ 0x18013E480 (sub_18013E480.c)
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 *     sub_180148610 @ 0x180148610 (sub_180148610.c)
 */

__int64 __fastcall sub_18013C304(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v4; // rdi

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  sub_180148610();
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 12LL) & 0x40000) != 0 )
    sub_18013E480(v4 + 8, a1);
  sub_180146DBC(a1);
  return a1;
}
