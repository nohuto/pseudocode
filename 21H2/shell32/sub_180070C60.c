/*
 * XREFs of sub_180070C60 @ 0x180070C60
 * Callers:
 *     sub_180070BC0 @ 0x180070BC0 (sub_180070BC0.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

__int64 __fastcall sub_180070C60(__int64 a1)
{
  __int64 result; // rax

  sub_180070E9C(a1);
  *(_DWORD *)(a1 + 292) = 0;
  *(_QWORD *)(a1 + 2936) = 0LL;
  *(_QWORD *)a1 = &off_1805BBA90;
  *(_QWORD *)(a1 + 200) = off_1805BBA78;
  *(_QWORD *)(a1 + 208) = off_1805BBA50;
  *(_QWORD *)(a1 + 224) = off_1805BBA18;
  *(_QWORD *)(a1 + 232) = off_1805BB9E8;
  result = a1;
  *(_DWORD *)(a1 + 300) = 1;
  return result;
}
