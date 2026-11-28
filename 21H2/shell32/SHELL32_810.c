/*
 * XREFs of SHELL32_810 @ 0x1802D29B0
 * Callers:
 *     sub_1802D2724 @ 0x1802D2724 (sub_1802D2724.c)
 *     SHELL32_811 @ 0x1802D27B0 (SHELL32_811.c)
 *     SHELL32_261 @ 0x1802D2980 (SHELL32_261.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802D1DFC @ 0x1802D1DFC (sub_1802D1DFC.c)
 *     sub_1802D219C @ 0x1802D219C (sub_1802D219C.c)
 *     _wchdir @ 0x1802D258C (_wchdir.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_810(
        WCHAR *lpString2,
        int a2,
        const WCHAR *a3,
        _WORD *a4,
        unsigned int a5,
        _WORD *a6,
        unsigned int a7)
{
  const WCHAR *pszSubDir; // rax
  int v12; // ebx
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // r9
  const wchar_t *v16; // rax
  WCHAR *v17; // rcx
  signed int LastError; // eax
  ULONG nSize[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v22[264]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v23[66]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR NameBuffer[520]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR pszMore[520]; // [rsp+A80h] [rbp+980h] BYREF

  memset(pszPathOut, 0, 0x208uLL);
  memset(v23, 0, 0x208uLL);
  if ( (a2 & 0x7FFFFFF8) == 0 && a4 )
  {
    pszSubDir = L"Microsoft\\User Account Pictures\\Default Pictures";
    if ( (a2 & 2) == 0 )
      pszSubDir = L"Microsoft\\User Account Pictures";
    v12 = SHGetFolderPathAndSubDirW_0(0LL, ((a2 >> 31) & 0x8000) + 35, 0LL, 0, pszSubDir, pszPathOut);
    if ( v12 )
      return (unsigned int)v12;
    if ( (a2 & 3) != 0 )
      goto LABEL_28;
    v12 = sub_180092E30(v22, 259LL, (__int64)pszPathOut);
    if ( !lpString2 )
    {
      nSize[0] = 513;
      if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
      {
        LastError = GetLastError();
        v12 = LastError;
        if ( LastError > 0 )
          v12 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_26;
      }
      lpString2 = NameBuffer;
    }
    if ( (a2 & 4) != 0 )
      v12 = CoImpersonateClient();
    v13 = v12 == 0;
    if ( v12 < 0 )
    {
LABEL_27:
      if ( !v13 )
        return (unsigned int)v12;
LABEL_28:
      v12 = sub_180092E30(a4, a5, (__int64)pszPathOut);
      if ( a6 )
      {
        if ( a7 )
          return (unsigned int)sub_180092E30(a6, a7, (__int64)v23);
      }
      return (unsigned int)v12;
    }
    *(_QWORD *)nSize = 0LL;
    v12 = SHGetKnownFolderPath_0(&rfid, 0, 0LL, (PWSTR *)nSize);
    if ( (a2 & 4) != 0 )
      CoRevertToSelf();
    if ( v12 >= 0 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( lpString2[v14] );
      v12 = PathCchCombine(pszPathOut, (unsigned int)(256 - v14), *(PCWSTR *)nSize, L"Temp");
      if ( v12 >= 0 )
      {
        v12 = sub_1802D219C((__int64)lpString2, pszMore, 0x201u);
        if ( v12 >= 0 )
        {
          PathCchAppend(pszPathOut, 0x104uLL, pszMore);
          v12 = sub_1802D1DFC(lpString2, a3, pszPathOut, v15, (__int64)v23);
          if ( v12 < 0 && a2 < 0 )
          {
            v13 = wchdir(lpString2) == 0;
            v16 = L"guest.bmp";
            if ( v13 )
              v16 = L"user.bmp";
            v12 = sub_180093F10((char *)pszPathOut, 260LL, (const char *)L"%s\\%s", v22, v16);
          }
        }
      }
    }
    v17 = *(WCHAR **)nSize;
    *(_QWORD *)nSize = 0LL;
    CoTaskMemFree(v17);
LABEL_26:
    v13 = v12 == 0;
    goto LABEL_27;
  }
  return 2147942487LL;
}
