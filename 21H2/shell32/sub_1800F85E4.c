/*
 * XREFs of sub_1800F85E4 @ 0x1800F85E4
 * Callers:
 *     sub_1800F8800 @ 0x1800F8800 (sub_1800F8800.c)
 * Callees:
 *     sub_1800F7FFC @ 0x1800F7FFC (sub_1800F7FFC.c)
 *     sub_1800F8740 @ 0x1800F8740 (sub_1800F8740.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F85E4(__int64 a1, HKEY a2, HKEY a3, unsigned int a4, char a5, char a6)
{
  HKEY v7; // rsi
  DWORD v9; // edi
  __int64 v10; // rbx
  DWORD v11; // edx
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 result; // rax
  int lpReserved; // [rsp+20h] [rbp-E0h]
  int lpType; // [rsp+28h] [rbp-D8h]
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR ValueName[528]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[1056]; // [rsp+470h] [rbp+370h] BYREF

  v7 = a3;
  v9 = 0;
  if ( a2 )
    v7 = a2;
  v10 = (unsigned __int64)a3 & -(__int64)(a2 != 0LL);
  do
  {
    v11 = v9;
    cchValueName = 523;
    ++v9;
    v12 = RegEnumValueW(v7, v11, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL);
    if ( !v12 )
    {
      v13 = Type[0] - 1;
      if ( (v13 & 0xFFFFFFFC) != 0 || Type[0] == 3 )
        continue;
      v12 = sub_1800F7FFC(v13, ValueName, (__int64)v20);
      if ( v12 )
      {
        if ( v12 == 123 )
          v12 = 0;
      }
      else
      {
        LOBYTE(lpType) = a6;
        LOBYTE(lpReserved) = a5;
        v12 = sub_1800F8740(a1, a4, v20, ValueName, lpReserved, lpType);
      }
    }
    if ( v12 == 259 && v10 )
    {
      v7 = (HKEY)v10;
      v9 = 0;
      v10 = 0LL;
      v12 = 0;
    }
  }
  while ( !v12 );
  result = 0LL;
  if ( v12 != 259 )
    result = v12;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
