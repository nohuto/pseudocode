/*
 * XREFs of sub_1800541AC @ 0x1800541AC
 * Callers:
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800541AC(__int64 a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a1 = &off_1805B4E08;
  *(_QWORD *)(a1 + 8) = off_1805B4D68;
  *(_QWORD *)(a1 + 16) = off_1805B4D40;
  *(_QWORD *)(a1 + 24) = off_1805B4D18;
  *(_QWORD *)(a1 + 32) = off_1805B4CF8;
  *(_QWORD *)(a1 + 40) = off_1805B4CD8;
  *(_QWORD *)(a1 + 48) = off_1805B4CB8;
  *(_QWORD *)(a1 + 56) = off_1805B4C98;
  *(_QWORD *)(a1 + 64) = off_1805B4C78;
  *(_QWORD *)(a1 + 72) = off_1805B4C60;
  v4[0] = sub_1803462D0;
  v4[1] = 0LL;
  sub_180053E98(a1 + 104, a2, (void (__fastcall *)(char *, _QWORD, __int64))sub_1802667F0, (__int64)v4);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  return sub_180034C40((__int64 *)(a1 + 144));
}
