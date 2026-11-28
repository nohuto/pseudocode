/*
 * XREFs of sub_18054F570 @ 0x18054F570
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A270 @ 0x18006A270 (sub_18006A270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18054F840 @ 0x18054F840 (sub_18054F840.c)
 *     sub_18054F8B4 @ 0x18054F8B4 (sub_18054F8B4.c)
 */

__int64 __fastcall sub_18054F570(__int64 a1, const WCHAR *a2, double *a3)
{
  unsigned int v6; // ebx
  int EnvironmentVariableW; // eax
  UINT dwLength_low; // eax
  double ullTotalPhys_low; // xmm0_8
  __int16 v10; // ax
  UINT pvData; // [rsp+30h] [rbp-9h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-5h] BYREF
  _MEMORYSTATUSEX SystemInfo; // [rsp+40h] [rbp+7h] BYREF

  if ( !a3 )
    return 2147942487LL;
  if ( !*(_DWORD *)(a1 + 16) )
  {
    if ( !StrCmpICW(a2, L"DirectoryServiceAvailable") )
    {
      *(_WORD *)a3 = 11;
      EnvironmentVariableW = GetEnvironmentVariableW(L"USERDNSDOMAIN", 0LL, 0);
LABEL_25:
      if ( EnvironmentVariableW )
        v10 = -1;
      else
        v10 = 0;
      *((_WORD *)a3 + 4) = v10;
      return 0;
    }
    if ( StrCmpICW(a2, L"DoubleClickTime") )
    {
      if ( StrCmpICW(a2, L"ProcessorLevel") )
      {
        if ( StrCmpICW(a2, L"ProcessorSpeed") )
        {
          if ( StrCmpICW(a2, L"ProcessorArchitecture") )
          {
            if ( StrCmpICW(a2, L"PhysicalMemoryInstalled") )
            {
              if ( StrCmpICW(a2, L"IsOS_Professional") )
              {
                if ( StrCmpICW(a2, L"IsOS_Personal") )
                {
                  if ( StrCmpICW(a2, L"IsOS_DomainMember") )
                    return (unsigned int)-2147024809;
                  *(_WORD *)a3 = 11;
                  EnvironmentVariableW = sub_18006A270();
                }
                else
                {
                  *(_WORD *)a3 = 11;
                  EnvironmentVariableW = sub_18054F840();
                }
              }
              else
              {
                *(_WORD *)a3 = 11;
                EnvironmentVariableW = sub_18054F8B4();
              }
              goto LABEL_25;
            }
            memset(&SystemInfo, 0, sizeof(SystemInfo));
            SystemInfo.dwLength = 64;
            GlobalMemoryStatusEx(&SystemInfo);
            ullTotalPhys_low = (double)SLODWORD(SystemInfo.ullTotalPhys);
            *(_WORD *)a3 = 5;
            a3[1] = ullTotalPhys_low;
            return 0;
          }
          GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
          *(_WORD *)a3 = 3;
          dwLength_low = LOWORD(SystemInfo.dwLength);
        }
        else
        {
          pvData = 0;
          pcbData[0] = 4;
          v6 = -2147467259;
          if ( SHGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Hardware\\Description\\System\\CentralProcessor\\0",
                 L"~Mhz",
                 0LL,
                 &pvData,
                 pcbData) )
          {
            return v6;
          }
          *(_WORD *)a3 = 3;
          dwLength_low = pvData;
        }
      }
      else
      {
        GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
        *(_WORD *)a3 = 3;
        dwLength_low = WORD2(SystemInfo.ullTotalVirtual);
      }
    }
    else
    {
      *(_WORD *)a3 = 19;
      dwLength_low = GetDoubleClickTime();
    }
    *((_DWORD *)a3 + 2) = dwLength_low;
    return 0;
  }
  return (unsigned int)-2147024891;
}
