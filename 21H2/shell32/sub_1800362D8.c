/*
 * XREFs of sub_1800362D8 @ 0x1800362D8
 * Callers:
 *     sub_180036234 @ 0x180036234 (sub_180036234.c)
 * Callees:
 *     sub_1800363B0 @ 0x1800363B0 (sub_1800363B0.c)
 *     sub_1800363E0 @ 0x1800363E0 (sub_1800363E0.c)
 *     sub_180036668 @ 0x180036668 (sub_180036668.c)
 *     sub_18006B510 @ 0x18006B510 (sub_18006B510.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800362D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, void **ppv)
{
  __int64 v6; // rax
  char *v7; // rbx
  HRESULT v8; // edi
  int v10; // [rsp+20h] [rbp-18h]

  *ppv = 0LL;
  v6 = sub_180114470(96LL, &unk_180704D38);
  if ( v6 )
    v7 = (char *)sub_180036668(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_1800363E0(v7, v10, a5);
    if ( v8 < 0 || (v8 = QISearch(v7, &stru_1805AD678, &stru_1806178F0, ppv), v8 < 0) )
      sub_18006B510(v7 + 8);
    sub_1800363B0(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
