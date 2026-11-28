/*
 * XREFs of _SHGetUserPicturePathEx@28 @ 0x69AD92F0
 * Callers:
 *     _PathIsDefaultPictures@4 @ 0x69AD9123 (_PathIsDefaultPictures@4.c)
 *     _SHGetDefaultUserPicture@8 @ 0x69AD9180 (_SHGetDefaultUserPicture@8.c)
 *     _SHGetUserPicturePath@16 @ 0x69AD92C0 (_SHGetUserPicturePath@16.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?NetGetUserPicture@@YGJPBG0PAGK1K@Z @ 0x69AD8A1F (-NetGetUserPicture@@YGJPBG0PAGK1K@Z.c)
 *     ?_AccountName2PictureName@@YGJPBGPAGK@Z @ 0x69AD8D03 (-_AccountName2PictureName@@YGJPBGPAGK@Z.c)
 *     _IsAccountGuest@4 @ 0x69AD9012 (_IsAccountGuest@4.c)
 */

int __stdcall SHGetUserPicturePathEx(unsigned __int16 *a1, int a2, const WCHAR *a3, char *a4, int a5, char *a6, int a7)
{
  WCHAR *v7; // edi
  const WCHAR *v8; // eax
  int UserPicture; // esi
  bool v10; // zf
  const unsigned __int16 *v11; // ecx
  int v12; // eax
  signed int LastError; // eax
  size_t v15; // [esp-Ch] [ebp-E68h]
  size_t v16; // [esp-8h] [ebp-E64h]
  size_t v17; // [esp-4h] [ebp-E60h]
  size_t v18; // [esp-4h] [ebp-E60h]
  PWSTR v19; // [esp-4h] [ebp-E60h]
  WCHAR *v20; // [esp+0h] [ebp-E5Ch]
  unsigned __int16 *v21; // [esp+0h] [ebp-E5Ch]
  unsigned int v22; // [esp+0h] [ebp-E5Ch]
  const unsigned __int16 *v23; // [esp+4h] [ebp-E58h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-E58h]
  ULONG nSize; // [esp+1Ch] [ebp-E40h] BYREF
  PWSTR ppszPath; // [esp+20h] [ebp-E3Ch] BYREF
  char v27[1032]; // [esp+24h] [ebp-E38h] BYREF
  WCHAR NameBuffer[516]; // [esp+42Ch] [ebp-A30h] BYREF
  unsigned __int16 v29[260]; // [esp+834h] [ebp-628h] BYREF
  char v30[520]; // [esp+A3Ch] [ebp-420h] BYREF
  WCHAR pszPath[266]; // [esp+C44h] [ebp-218h] BYREF
  int v32; // [esp+E58h] [ebp-4h]

  v7 = a1;
  LODWORD(v17) = 520;
  memset(pszPath, 0, v17);
  LODWORD(v18) = 520;
  memset(v29, 0, v18);
  if ( (a2 & 0x7FFFFFF8) == 0 && a4 )
  {
    v8 = L"Microsoft\\User Account Pictures\\Default Pictures";
    if ( (a2 & 2) == 0 )
      v8 = L"Microsoft\\User Account Pictures";
    UserPicture = SHGetFolderPathAndSubDirW(0, ((a2 >> 31) & 0x8000) + 35, 0, 0, v8, pszPath);
    if ( UserPicture )
      return UserPicture;
    if ( (a2 & 3) != 0 )
      goto LABEL_29;
    UserPicture = StringCchCopyW(259, v30, pszPath, (unsigned int)v20, v23);
    if ( !a1 )
    {
      nSize = 513;
      if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
      {
        LastError = GetLastError();
        UserPicture = LastError;
        v10 = LastError == 0;
        if ( LastError <= 0 )
          goto LABEL_28;
        UserPicture = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_27;
      }
      v7 = NameBuffer;
    }
    nSize = a2 & 4;
    if ( (a2 & 4) != 0 )
      UserPicture = CoImpersonateClient();
    v10 = UserPicture == 0;
    if ( UserPicture < 0 )
    {
LABEL_28:
      if ( !v10 )
        return UserPicture;
LABEL_29:
      UserPicture = StringCchCopyW(a5, a4, pszPath, (unsigned int)v20, v23);
      if ( a6 )
      {
        if ( a7 )
          return StringCchCopyW(a7, a6, v29, v22, v24);
      }
      return UserPicture;
    }
    ppszPath = 0;
    UserPicture = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0, &ppszPath);
    if ( nSize )
      CoRevertToSelf();
    if ( UserPicture >= 0 )
    {
      HIDWORD(v15) = ppszPath;
      LODWORD(v15) = 256 - wcslen(v7);
      UserPicture = PathCchCombine(pszPath, v15, L"Temp", v20);
      if ( UserPicture >= 0 )
      {
        UserPicture = _AccountName2PictureName(v27, v7, v7, (const unsigned __int16 *)0x201, v20, (unsigned int)v23);
        if ( UserPicture >= 0 )
        {
          HIDWORD(v16) = v27;
          LODWORD(v16) = 260;
          PathCchAppend(pszPath, v16, v20);
          UserPicture = NetGetUserPicture(a3, (int)v7, pszPath, v11, v29, (unsigned int)v11, v21, (unsigned int)v23);
          if ( UserPicture < 0 && a2 < 0 )
          {
            if ( IsAccountGuest(v7, a2) )
              v12 = StringCchPrintfW((va_list)v7, pszPath, 260, L"%s\\%s", v30, L"guest.bmp");
            else
              v12 = StringCchPrintfW((va_list)v7, pszPath, 260, L"%s\\%s", v30, L"user.bmp");
            UserPicture = v12;
          }
        }
      }
    }
    v32 = 0;
    v19 = ppszPath;
    ppszPath = 0;
    CoTaskMemFree(v19);
LABEL_27:
    v10 = UserPicture == 0;
    goto LABEL_28;
  }
  return -2147024809;
}
