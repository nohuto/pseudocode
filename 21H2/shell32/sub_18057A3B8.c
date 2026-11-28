/*
 * XREFs of sub_18057A3B8 @ 0x18057A3B8
 * Callers:
 *     sub_1804094B0 @ 0x1804094B0 (sub_1804094B0.c)
 *     sub_18040A280 @ 0x18040A280 (sub_18040A280.c)
 *     sub_18040A460 @ 0x18040A460 (sub_18040A460.c)
 *     sub_18040A650 @ 0x18040A650 (sub_18040A650.c)
 * Callees:
 *     sub_1802069B8 @ 0x1802069B8 (sub_1802069B8.c)
 *     sub_1805797F4 @ 0x1805797F4 (sub_1805797F4.c)
 *     sub_18057A214 @ 0x18057A214 (sub_18057A214.c)
 *     sub_18057A434 @ 0x18057A434 (sub_18057A434.c)
 */

__int64 sub_18057A3B8()
{
  signed int v1; // ebx
  LPCWCH lpString2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_18057A214((__int64)L"shellExperience", &lpString2) >= 0 && (_BYTE)lpString2 )
    return 0LL;
  lpString2 = 0LL;
  CoTaskMemFree(0LL);
  v1 = sub_1805797F4(&lpString2);
  if ( v1 >= 0 )
    v1 = (unsigned __int8)sub_18057A434(lpString2) == 0 ? 0x80070005 : 0;
  sub_1802069B8((LPVOID *)&lpString2);
  return (unsigned int)v1;
}
