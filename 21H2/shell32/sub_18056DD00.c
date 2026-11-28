/*
 * XREFs of sub_18056DD00 @ 0x18056DD00
 * Callers:
 *     sub_18056DE2C @ 0x18056DE2C (sub_18056DE2C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180569AD8 @ 0x180569AD8 (sub_180569AD8.c)
 */

__int64 __fastcall sub_18056DD00(_QWORD *a1)
{
  __int64 v2; // rdi
  HKEY v3; // rcx

  *a1 = &off_1805F4E50;
  a1[1] = off_1805F5018;
  a1[2] = off_1805F5038;
  a1[3] = off_1805F5098;
  a1[20] = off_1805F50C0;
  a1[21] = off_1805F50F0;
  a1[22] = off_1805F4C70;
  a1[23] = &off_1805F4C90;
  v2 = (__int64)(a1 + 47);
  a1[47] = off_1805F4CB0;
  a1[48] = off_1805F4E28;
  a1[45] = 0LL;
  sub_180034C40(a1 + 65);
  v3 = (HKEY)a1[63];
  if ( v3 )
  {
    RegCloseKey(v3);
    a1[63] = 0LL;
  }
  sub_180569AD8(v2);
  return sub_18055FFC0((__int64)a1);
}
