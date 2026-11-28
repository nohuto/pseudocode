/*
 * XREFs of sub_1800343EC @ 0x1800343EC
 * Callers:
 *     sub_180034204 @ 0x180034204 (sub_180034204.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800343EC(__int64 a1, HKEY a2, __int64 *a3, WCHAR **a4)
{
  int *v6; // rax
  int v8; // eax
  unsigned int v9; // edi
  signed int v10; // ebx
  DWORD v11; // eax
  WCHAR *v12; // rdi
  LSTATUS ValueW; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  const WCHAR *i; // rsi
  PWSTR v18; // rax
  const WCHAR *v19; // rbp
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  LSTATUS v24; // eax
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-58h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v6 = *(int **)(a1 + 64);
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  v9 = 42 * v8 + 1;
  v10 = sub_180048650(a1, 1LL, v9, pszFirst);
  if ( v10 >= 0 )
  {
    v11 = 2 * v9;
    v12 = (WCHAR *)pszFirst[0];
    pcbData = v11;
    ValueW = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 == -2147024662 )
    {
      v10 = sub_180048880(v15, v14, v12, pcbData, pszFirst);
      if ( v10 < 0 )
      {
LABEL_17:
        CoTaskMemFree(v12);
        return (unsigned int)v10;
      }
      v12 = (WCHAR *)pszFirst[0];
      v24 = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
      v10 = v24;
      if ( v24 > 0 )
        v10 = (unsigned __int16)v24 | 0x80070000;
    }
    if ( v10 >= 0 )
    {
      v16 = sub_1800C51B0(16LL);
      *a3 = v16;
      if ( v16 )
      {
        v10 = 0;
        for ( i = v12; *i; i += v22 + 1 )
        {
          v18 = StrStrW_0(i, L",");
          if ( v18 )
          {
            v19 = v18 + 1;
            if ( v18[1] )
            {
              v20 = StrToIntW(i);
              v21 = *a3;
              LODWORD(pszFirst[0]) = v20;
              pszFirst[1] = v19;
              sub_180043CB0(v21, 0x7FFFFFFFLL, pszFirst);
            }
          }
          v22 = -1LL;
          do
            ++v22;
          while ( i[v22] );
        }
        *a4 = v12;
        v12 = 0LL;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)v10;
}
