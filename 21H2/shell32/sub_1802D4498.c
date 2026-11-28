/*
 * XREFs of sub_1802D4498 @ 0x1802D4498
 * Callers:
 *     sub_1802D6C64 @ 0x1802D6C64 (sub_1802D6C64.c)
 * Callees:
 *     sub_180008414 @ 0x180008414 (sub_180008414.c)
 *     sub_1802D3434 @ 0x1802D3434 (sub_1802D3434.c)
 *     sub_1802D4B64 @ 0x1802D4B64 (sub_1802D4B64.c)
 */

__int64 __fastcall sub_1802D4498(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  _QWORD *v7; // rbx
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  unsigned int v10; // [rsp+78h] [rbp+20h] BYREF

  result = GdipAlloc(16LL);
  if ( result )
  {
    result = sub_180008414(result, a1);
    v7 = (_QWORD *)result;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v10 = BYTE2(a2) | ((BYTE1(a2) | ((a2 | 0xFFFFFF00) << 8)) << 8);
    sub_1802D3434((__int64)v8, &v10);
    sub_1802D4B64((_DWORD)v7, (unsigned int)v8, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1]);
    GdipDeleteGraphics(*v7);
    GdipFree(v7);
    return GdipDeleteBrush(v9);
  }
  return result;
}
