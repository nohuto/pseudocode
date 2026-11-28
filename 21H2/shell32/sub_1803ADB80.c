/*
 * XREFs of sub_1803ADB80 @ 0x1803ADB80
 * Callers:
 *     sub_1803ADBE0 @ 0x1803ADBE0 (sub_1803ADBE0.c)
 * Callees:
 *     sub_1803AF0E4 @ 0x1803AF0E4 (sub_1803AF0E4.c)
 */

HRESULT __fastcall sub_1803ADB80(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *(void **)(a1 + 56);
  sub_1803AF0E4(a1, a2, a3, &v6);
  if ( v6 )
    return QISearch(v6, &stru_1805B5730, &stru_18061B808, a4);
  *a4 = 0LL;
  return -2147467259;
}
