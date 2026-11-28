/*
 * XREFs of sub_180542528 @ 0x180542528
 * Callers:
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18024EAEC @ 0x18024EAEC (sub_18024EAEC.c)
 *     sub_1805425A8 @ 0x1805425A8 (sub_1805425A8.c)
 */

__int64 __fastcall sub_180542528(__int64 a1, int a2, _QWORD *a3)
{
  LPVOID v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = sub_180114470(0x40uLL);
  if ( v6 )
    v8 = (_DWORD *)sub_18024EAEC((__int64)v6, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = sub_1805425A8(a1, v7, v8, a3);
    sub_1800851A0(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
