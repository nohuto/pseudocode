/*
 * XREFs of SHGetUserPicturePathEx @ 0x1802D15C0
 * Callers:
 *     PathIsDefaultPictures @ 0x1802D1334 (PathIsDefaultPictures.c)
 *     SHGetDefaultUserPicture @ 0x1802D13C0 (SHGetDefaultUserPicture.c)
 *     SHGetUserPicturePath @ 0x1802D1590 (SHGetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?NetGetUserPicture@@YAJPEBG0PEAGK1K@Z @ 0x1802D0A0C (-NetGetUserPicture@@YAJPEBG0PEAGK1K@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x1802D0DAC (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     IsAccountGuest @ 0x1802D119C (IsAccountGuest.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetUserPicturePathEx(
        char *lpString2,
        int a2,
        const WCHAR *a3,
        char *a4,
        unsigned __int64 a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  const WCHAR *pszSubDir; // rax
  int UserPicture; // ebx
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // r9
  const wchar_t *v16; // rax
  WCHAR *v17; // rcx
  signed int LastError; // eax
  ULONG nSize[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v22[528]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v23[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR NameBuffer[520]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR pszMore[520]; // [rsp+A80h] [rbp+980h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(v23, 0, 0x208uLL);
  if ( (a2 & 0x7FFFFFF8) == 0 && a4 )
  {
    pszSubDir = L"Microsoft\\User Account Pictures\\Default Pictures";
    if ( (a2 & 2) == 0 )
      pszSubDir = L"Microsoft\\User Account Pictures";
    UserPicture = SHGetFolderPathAndSubDirW(0LL, ((a2 >> 31) & 0x8000) + 35, 0LL, 0, pszSubDir, pszPathOut);
    if ( UserPicture )
      return (unsigned int)UserPicture;
    if ( (a2 & 3) != 0 )
      goto LABEL_28;
    UserPicture = StringCchCopyW(v22, 259LL, (char *)pszPathOut);
    if ( !lpString2 )
    {
      nSize[0] = 513;
      if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
      {
        LastError = GetLastError();
        UserPicture = LastError;
        if ( LastError > 0 )
          UserPicture = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_26;
      }
      lpString2 = (char *)NameBuffer;
    }
    if ( (a2 & 4) != 0 )
      UserPicture = CoImpersonateClient();
    v13 = UserPicture == 0;
    if ( UserPicture < 0 )
    {
LABEL_27:
      if ( !v13 )
        return (unsigned int)UserPicture;
LABEL_28:
      UserPicture = StringCchCopyW(a4, (unsigned int)a5, (char *)pszPathOut);
      if ( a6 )
      {
        if ( (_DWORD)a7 )
          return (unsigned int)StringCchCopyW((char *)a6, (unsigned int)a7, (char *)v23);
      }
      return (unsigned int)UserPicture;
    }
    *(_QWORD *)nSize = 0LL;
    UserPicture = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)nSize);
    if ( (a2 & 4) != 0 )
      CoRevertToSelf();
    if ( UserPicture >= 0 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)&lpString2[2 * v14] );
      UserPicture = PathCchCombine(pszPathOut, (unsigned int)(256 - v14), *(PCWSTR *)nSize, L"Temp");
      if ( UserPicture >= 0 )
      {
        UserPicture = _AccountName2PictureName(lpString2, (char *)pszMore, 0x201u);
        if ( UserPicture >= 0 )
        {
          PathCchAppend(pszPathOut, 0x104uLL, pszMore);
          UserPicture = NetGetUserPicture((PCNZWCH)lpString2, a3, pszPathOut, v15, v23);
          if ( UserPicture < 0 && a2 < 0 )
          {
            v13 = (unsigned int)IsAccountGuest((unsigned __int16 *)lpString2) == 0;
            v16 = L"guest.bmp";
            if ( v13 )
              v16 = L"user.bmp";
            UserPicture = StringCchPrintfW(pszPathOut, 260LL, L"%s\\%s", v22, v16);
          }
        }
      }
    }
    v17 = *(WCHAR **)nSize;
    *(_QWORD *)nSize = 0LL;
    CoTaskMemFree(v17);
LABEL_26:
    v13 = UserPicture == 0;
    goto LABEL_27;
  }
  return 2147942487LL;
}
