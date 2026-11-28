/*
 * XREFs of sub_1800D9CA8 @ 0x1800D9CA8
 * Callers:
 *     sub_1800D9BA0 @ 0x1800D9BA0 (sub_1800D9BA0.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FBAB8 @ 0x1801FBAB8 (sub_1801FBAB8.c)
 */

LSTATUS __fastcall sub_1800D9CA8(__int64 a1)
{
  LSTATUS result; // eax
  DWORD i; // esi
  __int64 v3; // rdx
  int *v4; // rcx
  __int16 v5; // ax
  int *v6; // rax
  __int64 v7; // rax
  int *v8; // rcx
  __int64 v9; // rcx
  char *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  signed __int64 v13; // r9
  __int16 v14; // cx
  char *v15; // rax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  _WORD v17[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  if ( a1 )
    return sub_1801FBAB8(a1);
  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v3 = 260LL;
      v4 = (int *)v17;
      do
      {
        if ( v3 == -2147483386 )
          break;
        v5 = *(_WORD *)((char *)v4 + (char *)L"\\\\?\\" - (char *)v17);
        if ( !v5 )
          break;
        *(_WORD *)v4 = v5;
        v4 = (int *)((char *)v4 + 2);
        --v3;
      }
      while ( v3 );
      v6 = (int *)((char *)v4 - 2);
      if ( v3 )
        v6 = v4;
      *(_WORD *)v6 = 0;
      if ( v3 && (int)sub_1800AF960(v17, 260LL, (__int64)Name) >= 0 )
      {
        v7 = 260LL;
        v8 = (int *)v17;
        do
        {
          if ( !*(_WORD *)v8 )
            break;
          v8 = (int *)((char *)v8 + 2);
          --v7;
        }
        while ( v7 );
        v9 = v7 ? 260 - v7 : 0LL;
        if ( v7 )
        {
          v10 = (char *)&v17[v9];
          v11 = 260 - v9;
          if ( v9 != 260 )
          {
            v12 = 2147483646LL;
            v13 = (char *)L"\\" - v10;
            do
            {
              if ( !v12 )
                break;
              v14 = *(_WORD *)&v10[v13];
              if ( !v14 )
                break;
              *(_WORD *)v10 = v14;
              --v12;
              v10 += 2;
              --v11;
            }
            while ( v11 );
          }
          v15 = v10 - 2;
          if ( v11 )
            v15 = v10;
          *(_WORD *)v15 = 0;
          if ( v11 )
            sub_1801FBAB8((int)v17);
        }
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}
