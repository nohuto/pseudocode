/*
 * XREFs of sub_18013C230 @ 0x18013C230
 * Callers:
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 * Callees:
 *     sub_18013E024 @ 0x18013E024 (sub_18013E024.c)
 *     sub_18013E358 @ 0x18013E358 (sub_18013E358.c)
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 *     sub_180148610 @ 0x180148610 (sub_180148610.c)
 */

__int64 __fastcall sub_18013C230(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  __int64 v8; // rbx

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v4;
  v8 = *(_QWORD *)(a2 + 16);
  sub_180148610();
  sub_18013E358(a1, v8);
  sub_180146DBC(a1);
  sub_18013E024(a1, a3, a4);
  return a1;
}
