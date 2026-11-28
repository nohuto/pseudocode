/*
 * XREFs of sub_180022C38 @ 0x180022C38
 * Callers:
 *     sub_180022A50 @ 0x180022A50 (sub_180022A50.c)
 *     sub_180022B20 @ 0x180022B20 (sub_180022B20.c)
 *     sub_1801ED110 @ 0x1801ED110 (sub_1801ED110.c)
 *     sub_18035D810 @ 0x18035D810 (sub_18035D810.c)
 *     sub_180380C20 @ 0x180380C20 (sub_180380C20.c)
 *     sub_18042BD30 @ 0x18042BD30 (sub_18042BD30.c)
 *     sub_18042C738 @ 0x18042C738 (sub_18042C738.c)
 *     sub_18042E198 @ 0x18042E198 (sub_18042E198.c)
 *     sub_180431C54 @ 0x180431C54 (sub_180431C54.c)
 *     sub_180433560 @ 0x180433560 (sub_180433560.c)
 *     sub_180433AA0 @ 0x180433AA0 (sub_180433AA0.c)
 *     sub_180433BD0 @ 0x180433BD0 (sub_180433BD0.c)
 *     sub_1804349D0 @ 0x1804349D0 (sub_1804349D0.c)
 *     sub_180447310 @ 0x180447310 (sub_180447310.c)
 *     sub_1804568C8 @ 0x1804568C8 (sub_1804568C8.c)
 *     sub_18047F2E0 @ 0x18047F2E0 (sub_18047F2E0.c)
 *     sub_18048039C @ 0x18048039C (sub_18048039C.c)
 *     sub_180488C24 @ 0x180488C24 (sub_180488C24.c)
 *     sub_180492790 @ 0x180492790 (sub_180492790.c)
 *     sub_18049ED74 @ 0x18049ED74 (sub_18049ED74.c)
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 *     sub_1804C57F8 @ 0x1804C57F8 (sub_1804C57F8.c)
 *     sub_1805227D4 @ 0x1805227D4 (sub_1805227D4.c)
 *     sub_180523218 @ 0x180523218 (sub_180523218.c)
 *     sub_18052C610 @ 0x18052C610 (sub_18052C610.c)
 *     sub_18053CA8C @ 0x18053CA8C (sub_18053CA8C.c)
 *     sub_180543A78 @ 0x180543A78 (sub_180543A78.c)
 *     sub_180576A8C @ 0x180576A8C (sub_180576A8C.c)
 *     sub_1805A43D8 @ 0x1805A43D8 (sub_1805A43D8.c)
 * Callees:
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180022CE8 @ 0x180022CE8 (sub_180022CE8.c)
 *     sub_180055E0C @ 0x180055E0C (sub_180055E0C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180022C38(__int64 *a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // edi
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = sub_180114470(48LL, &unk_180704D38);
  if ( v8 )
  {
    v9 = sub_180055E0C(v8);
    v14 = 0LL;
    sub_18000B1F0(&v14, v9);
    v10 = *a4;
    v11 = v14;
    v12 = sub_180022CE8(v14, a2, *a3, v10);
    if ( v12 >= 0 )
    {
      sub_18001C714(&v14);
      v12 = 0;
      *a1 = v11;
    }
    sub_180018090(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
