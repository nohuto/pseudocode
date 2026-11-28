/*
 * XREFs of sub_1805000E4 @ 0x1805000E4
 * Callers:
 *     sub_18050B180 @ 0x18050B180 (sub_18050B180.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1805000E4(__int64 a1, IPropertyBag *a2)
{
  wchar_t **v3; // rbx
  int result; // eax
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v8; // rsi
  wchar_t **v9; // r14
  WCHAR propName[64]; // [rsp+30h] [rbp-B8h] BYREF

  v3 = off_1805FDDE0;
  result = 0;
  v6 = 1323LL;
  do
  {
    if ( (__int64)v3 > (__int64)off_1805FDDE8 )
      break;
    v7 = 0;
    v8 = 0LL;
    v9 = &off_1805FDE08;
    do
    {
      if ( v7 >= 6 )
        break;
      result = sub_180093F10((char *)propName, 59LL, (const char *)L"%s%s", *v3, *v9);
      if ( result >= 0 )
        result = PSPropertyBag_WriteBOOL(a2, propName, *(_DWORD *)(a1 + 4 * (v6 + v8)));
      ++v7;
      ++v8;
      v9 += 4;
    }
    while ( result >= 0 );
    ++v3;
    v6 += 6LL;
  }
  while ( result >= 0 );
  return result;
}
