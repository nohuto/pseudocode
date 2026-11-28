/*
 * XREFs of sub_18033B640 @ 0x18033B640
 * Callers:
 *     sub_18033B798 @ 0x18033B798 (sub_18033B798.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 */

int __fastcall sub_18033B640(__int64 a1, double a2)
{
  int v2; // edi
  __int64 v4; // rbx
  WCHAR *v5; // r9
  UINT v6; // ecx
  int result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-58h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 68) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a2, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
      return result;
    v5 = NumberStr;
    v6 = 33200;
    return sub_180238F30(v6, (LPWSTR)(a1 + 1496), 0x104u, v5);
  }
  if ( a2 >= 0.995 )
  {
    NumberStr[0] = 0;
    v4 = (unsigned int)(int)(a2 + 0.5);
    v5 = sub_18001BF64(v4, NumberStr, 0x15u);
    LOBYTE(v2) = (_DWORD)v4 != 1;
    v6 = v2 + 33201;
    return sub_180238F30(v6, (LPWSTR)(a1 + 1496), 0x104u, v5);
  }
  Value[0] = 0;
  result = sub_180093F10((char *)Value, 5LL, (const char *)L"%0.2f", a2);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = sub_1800B4744(), result >= 0) )
    {
      v5 = NumberStr;
      v6 = 33203;
      return sub_180238F30(v6, (LPWSTR)(a1 + 1496), 0x104u, v5);
    }
  }
  return result;
}
