/*
 * XREFs of sub_1802D3DE0 @ 0x1802D3DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_1802D5D40 @ 0x1802D5D40 (sub_1802D5D40.c)
 */

__int64 __fastcall sub_1802D3DE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, WCHAR *a6, WCHAR *a7)
{
  unsigned int v7; // ebx
  int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 == (WCHAR *)1 )
        {
          memset(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = L"rundll32.exe";
          pExecInfo.nShow = 1;
          pExecInfo.lpParameters = L"shwebsvc.dll,AddNetPlaceRunDll";
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        sub_1802D5D40();
      }
      return v7;
    }
    if ( a5 != 5 && a5 != 9 && a5 != 11 && a5 != 13 )
    {
      if ( a5 <= 0xE )
        return (unsigned int)-2147467263;
      if ( a5 > 0x10 )
      {
        if ( a5 == 17 )
        {
          if ( ((unsigned __int64)a6 & 0x10002) == 0 && (unsigned int)sub_18008A1F8(0LL, *(_WORD **)(a1 + 32), a3, 64) )
          {
            v8 = 220;
LABEL_22:
            SHELL32_702(hInstance, v8, 0, (__int64)a7);
            return v7;
          }
          return v7;
        }
        return (unsigned int)-2147467263;
      }
    }
    return (unsigned int)sub_180252CBC(a1, a5, a6, a7, (__int64)&off_1805F8540);
  }
  if ( ((unsigned __int8)a6 & 2) == 0 )
  {
    v8 = 228;
    goto LABEL_22;
  }
  return v7;
}
