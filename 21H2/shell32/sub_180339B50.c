/*
 * XREFs of sub_180339B50 @ 0x180339B50
 * Callers:
 *     sub_180339D88 @ 0x180339D88 (sub_180339D88.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 */

int __fastcall sub_180339B50(__int64 a1, unsigned int a2, double a3)
{
  int v3; // edi
  __int64 v6; // rbx
  WCHAR *v7; // rax
  UINT v8; // ecx
  int result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-78h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 12) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a3, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
      return result;
    v7 = NumberStr;
    v8 = 33180;
    return sub_180238F30(v8, (LPWSTR)(a1 + 56), 0x104u, a2, v7);
  }
  if ( a3 >= 0.995 )
  {
    NumberStr[0] = 0;
    v6 = (unsigned int)(int)(a3 + 0.5);
    v7 = sub_18001BF64(v6, NumberStr, 0x15u);
    LOBYTE(v3) = (_DWORD)v6 != 1;
    v8 = v3 + 33181;
    return sub_180238F30(v8, (LPWSTR)(a1 + 56), 0x104u, a2, v7);
  }
  Value[0] = 0;
  result = sub_180093F10((char *)Value, 5LL, (const char *)L"%0.2f", a3);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = sub_1800B4744(), result >= 0) )
    {
      v7 = NumberStr;
      v8 = 33183;
      return sub_180238F30(v8, (LPWSTR)(a1 + 56), 0x104u, a2, v7);
    }
  }
  return result;
}
