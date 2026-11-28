/*
 * XREFs of sub_1803ADED0 @ 0x1803ADED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005D2A4 @ 0x18005D2A4 (sub_18005D2A4.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1803ADC7C @ 0x1803ADC7C (sub_1803ADC7C.c)
 */

__int64 __fastcall sub_1803ADED0(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  unsigned int v6; // ebx
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-1128h] BYREF
  WCHAR Buffer[80]; // [rsp+30h] [rbp-1118h] BYREF
  WCHAR v11[2088]; // [rsp+D0h] [rbp-1078h] BYREF

  v6 = 0;
  v7 = a3 >> 31;
  *lpBuffer = 0;
  if ( (int)sub_18005D2A4(a1, a2, a3, &v9) < 0 )
  {
    LoadStringW(hInstance, v7 + 49859, lpBuffer, cchBufferMax);
  }
  else
  {
    sub_1803ADC7C(v9, v11, 0x824u);
    if ( LoadStringW(hInstance, v7 + 49857, Buffer, 80) )
      return (unsigned int)sub_180093F10((char *)lpBuffer, cchBufferMax, (const char *)Buffer, v11);
    else
      return (unsigned int)-2147418113;
  }
  return v6;
}
