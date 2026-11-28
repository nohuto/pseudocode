/*
 * XREFs of sub_1802D16D8 @ 0x1802D16D8
 * Callers:
 *     sub_1802D1428 @ 0x1802D1428 (sub_1802D1428.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_1802D16D8(__int64 a1, int *a2, __int64 a3, int *a4, int *a5)
{
  __int64 v5; // rbp
  signed int result; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rax
  __m128i pszStr1; // [rsp+20h] [rbp-38h]

  v5 = a3;
  LODWORD(a3) = nChar;
  if ( !nChar )
  {
    if ( LoadStringW(hInstance, 0x230Du, Buffer, 16) )
    {
      a3 = -1LL;
      do
        ++a3;
      while ( Buffer[a3] );
      nChar = a3;
    }
    else
    {
      result = sub_1800B4744();
      if ( result < 0 )
        return result;
      LODWORD(a3) = nChar;
    }
  }
  v9 = *a2;
  v10 = 1;
  if ( ((*a2 - 3) & 0xFFFFFFFA) != 0 || (v11 = 0, v9 == 4) )
    v11 = 1;
  *a4 = v11;
  if ( ((v9 - 5) & 0xFFFFFFFC) == 0 && v9 != 6 )
    v10 = 0;
  v12 = a2[6];
  *a5 = v10;
  if ( (int)v12 < 0 || (unsigned int)v12 >= *(_DWORD *)v5 )
  {
    *a5 = 0;
    v10 = 0;
  }
  if ( v10 )
  {
    pszStr1 = *(__m128i *)(*(_QWORD *)(v5 + 8) + 24 * v12);
    if ( (_DWORD)a3 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1
      && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, a3) )
    {
      *a5 = 0;
    }
  }
  return *a4 == 0 ? 0x80070539 : 0;
}
