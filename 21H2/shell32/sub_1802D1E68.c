/*
 * XREFs of sub_1802D1E68 @ 0x1802D1E68
 * Callers:
 *     SHELL32_262 @ 0x1802D2CC0 (SHELL32_262.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18052DDC8 @ 0x18052DDC8 (sub_18052DDC8.c)
 *     sub_18052E520 @ 0x18052E520 (sub_18052E520.c)
 *     sub_18052E63C @ 0x18052E63C (sub_18052E63C.c)
 *     sub_18057AD5C @ 0x18057AD5C (sub_18057AD5C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802D1E68(PCWSTR SourceString, LPCWSTR pszPath, __int64 a3)
{
  HANDLE FileW; // rax
  void *v7; // r15
  DWORD FileSize; // eax
  DWORD v9; // esi
  LPWSTR ExtensionW; // rax
  __int64 v11; // rcx
  LPWSTR v12; // rdi
  int v13; // ebx
  DWORD v14; // r8d
  void *v15; // rsi
  LPVOID lpBuffer; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-B8h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-B0h] BYREF
  DWORD FileSizeHigh; // [rsp+58h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+60h] [rbp-A0h]
  __int16 dwItem1; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+6Ah] [rbp-96h]
  __int16 v25; // [rsp+72h] [rbp-8Eh]
  _WORD Buffer[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( !pszPath )
    return (unsigned int)sub_18052E63C((_DWORD)SourceString, 0, 0, 0, 0LL);
  FileW = CreateFileW(pszPath, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return (unsigned int)sub_1800B4744();
  FileSizeHigh = 0;
  FileSize = GetFileSize(FileW, &FileSizeHigh);
  v9 = FileSize;
  if ( FileSizeHigh || !FileSize )
  {
    v13 = -2147023890;
  }
  else
  {
    ExtensionW = PathFindExtensionW(pszPath);
    v12 = ExtensionW;
    if ( ExtensionW && ExtensionW[1] )
    {
      NumberOfBytesRead = 0;
      v13 = sub_1800484CC(v11, 64, v9, &lpBuffer);
      if ( v13 >= 0 )
      {
        v14 = v9;
        v15 = lpBuffer;
        if ( ReadFile(v7, lpBuffer, v14, &NumberOfBytesRead, 0LL) )
        {
          v13 = sub_18052E63C((_DWORD)SourceString, (int)v12 + 2, (_DWORD)v15, NumberOfBytesRead, a3);
          if ( v13 < 0 )
          {
            lpBuffer = 0LL;
            LODWORD(StringSid) = 0;
            v13 = sub_18052DDC8(v12 + 1, v15, NumberOfBytesRead, a3, &lpBuffer, &StringSid);
            if ( v13 >= 0 )
            {
              v13 = sub_18052E520(SourceString, lpBuffer, (unsigned int)StringSid);
              if ( v13 >= 0 )
              {
                Sid = 0LL;
                if ( (int)sub_18057AD5C(SourceString) >= 0 )
                {
                  StringSid = 0LL;
                  sub_1800AF488((void **)&StringSid, 0LL);
                  if ( ConvertSidToStringSidW(Sid, &StringSid) || sub_1800B4744() >= 0 )
                  {
                    memset(Buffer, 0, 0x208uLL);
                    if ( (int)sub_180092E30(Buffer, 260LL, (__int64)StringSid) >= 0 )
                      RtlPublishWnfStateData((WNF_STATE_NAME)0x13810338A3BC3875LL, 0LL, Buffer, 0x208u, 0LL);
                  }
                  if ( StringSid )
                    CoTaskMemFree(StringSid);
                }
                dwItem1 = 10;
                v24 = 11LL;
                v25 = 0;
                SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
                CoTaskMemFree(Sid);
              }
              LocalFree(lpBuffer);
            }
          }
        }
        LocalFree(v15);
      }
    }
    else
    {
      v13 = -2147467259;
    }
  }
  CloseHandle(v7);
  return (unsigned int)v13;
}
