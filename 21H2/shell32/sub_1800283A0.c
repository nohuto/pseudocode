/*
 * XREFs of sub_1800283A0 @ 0x1800283A0
 * Callers:
 *     sub_1800282CC @ 0x1800282CC (sub_1800282CC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002863C @ 0x18002863C (sub_18002863C.c)
 *     sub_180028898 @ 0x180028898 (sub_180028898.c)
 *     sub_180028984 @ 0x180028984 (sub_180028984.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800896C8 @ 0x1800896C8 (sub_1800896C8.c)
 *     sub_1800C8A10 @ 0x1800C8A10 (sub_1800C8A10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_1805A4E6C @ 0x1805A4E6C (sub_1805A4E6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800283A0(char *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const WCHAR *EventW; // rax
  HRESULT Instance; // ebx
  WCHAR *v5; // rcx
  unsigned int v6; // eax
  WCHAR *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  LPCWSTR lpSubKey[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+48h] [rbp-31h] BYREF
  char *v14; // [rsp+50h] [rbp-29h]
  __int64 (__fastcall ***v15)(); // [rsp+B0h] [rbp+37h]
  HKEY phkResult; // [rsp+C0h] [rbp+47h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( pv[80] )
    return 1LL;
  *((_DWORD *)pv + 21) = SHCORE_130(58LL);
  SHCORE_131(58LL);
  ThreadpoolTimer = CreateThreadpoolTimer(pfnti, pv, 0LL);
  sub_1800C8A10(pv + 64, ThreadpoolTimer);
  if ( *((_QWORD *)pv + 8) )
  {
    EventW = (const WCHAR *)CreateEventW(0LL, 1, 1, 0LL);
    lpSubKey[0] = EventW;
    if ( pv + 56 != (char *)lpSubKey )
    {
      sub_180042AEC(pv + 56, EventW);
      lpSubKey[0] = 0LL;
    }
    sub_180042ACC(lpSubKey);
    if ( *((_QWORD *)pv + 7) )
    {
      sub_180018090((__int64 *)pv + 9);
      Instance = CoCreateInstance(&stru_180624AE0, 0LL, 1u, &stru_18061D5A0, (LPVOID *)pv + 9);
      if ( Instance < 0 )
      {
        v10 = 781LL;
      }
      else
      {
        v13 = off_1805BA6E8;
        v14 = pv;
        v15 = &v13;
        lpSubKey[0] = 0LL;
        sub_18002863C(lpSubKey, -2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
        if ( pv + 40 == (char *)lpSubKey )
        {
          v5 = (WCHAR *)lpSubKey[0];
        }
        else
        {
          sub_180028898(pv + 40, lpSubKey[0]);
          v5 = 0LL;
        }
        if ( v5 )
          sub_1805A4E6C(v5);
        sub_180028984(v12);
        if ( *((_QWORD *)pv + 5) )
        {
          Instance = sub_1800896C8(lpSubKey);
          if ( Instance >= 0 )
          {
            phkResult = 0LL;
            sub_180088C28(&phkResult, 0LL);
            v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20119u, &phkResult);
            if ( v6 )
            {
              Instance = sub_180212C50(retaddr, 798LL, "shell\\shell32\\banners\\datamodel.cpp", v6);
            }
            else
            {
              v13 = off_1805BA6E8;
              v14 = pv;
              v15 = &v13;
              lpSubKey[0] = 0LL;
              sub_18002863C(lpSubKey, phkResult, &pszStart);
              if ( pv + 48 == (char *)lpSubKey )
              {
                v7 = (WCHAR *)lpSubKey[0];
              }
              else
              {
                sub_180028898(pv + 48, lpSubKey[0]);
                v7 = 0LL;
              }
              if ( v7 )
                sub_1805A4E6C(v7);
              sub_180028984(v12);
              if ( *((_QWORD *)pv + 6) )
              {
                pv[80] = 1;
                Instance = 0;
              }
              else
              {
                Instance = -2147024882;
                sub_1800D1940(retaddr, 803LL, "shell\\shell32\\banners\\datamodel.cpp", 2147942414LL);
              }
            }
            if ( phkResult )
              RegCloseKey(phkResult);
            return (unsigned int)Instance;
          }
          v10 = 795LL;
        }
        else
        {
          Instance = -2147024882;
          v10 = 791LL;
        }
      }
      sub_1800D1940(retaddr, v10, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)Instance);
      return (unsigned int)Instance;
    }
    v9 = 779LL;
  }
  else
  {
    v9 = 775LL;
  }
  return sub_1801DF678(retaddr, v9, "shell\\shell32\\banners\\datamodel.cpp");
}
