/*
 * XREFs of sub_18057E90C @ 0x18057E90C
 * Callers:
 *     sub_18057EC00 @ 0x18057EC00 (sub_18057EC00.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18032493C @ 0x18032493C (sub_18032493C.c)
 */

__int64 __fastcall sub_18057E90C(_QWORD *a1)
{
  _QWORD *v2; // rdi
  HSTRING v3; // rcx
  HSTRING v4; // rcx

  *a1 = &off_1805F5818;
  v2 = a1 + 32;
  a1[1] = off_1805F5CD8;
  a1[2] = off_1805F58F8;
  a1[3] = off_1805F5770;
  a1[4] = off_1805F57D0;
  a1[16] = off_1805F5938;
  a1[17] = off_1805F5738;
  a1[18] = off_1805F59A8;
  a1[24] = off_1805F5BC8;
  a1[26] = off_1805F59F8;
  a1[27] = off_1805F5EF0;
  a1[28] = off_1805F5EB8;
  a1[29] = off_1805F5E10;
  a1[32] = off_1805F5BC0;
  sub_18001757C(a1 + 36);
  v3 = (HSTRING)a1[35];
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = (HSTRING)a1[34];
  if ( v4 )
    WindowsDeleteString(v4);
  sub_18032493C(v2);
  return sub_18057E74C((__int64)a1);
}
