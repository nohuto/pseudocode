/*
 * XREFs of _SHCreateDataFileForUser@12 @ 0x69CAFC0D
 * Callers:
 *     _SHSetPictureIntoDataFileForUser@12 @ 0x69CB037A (_SHSetPictureIntoDataFileForUser@12.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHDeleteDataFileForUser@4 @ 0x69CAFFB3 (_SHDeleteDataFileForUser@4.c)
 *     ?SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z @ 0x69CC13E4 (-SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YGJPAGK@Z @ 0x69CC1546 (-SHAcctGetUserPicturePath@@YGJPAGK@Z.c)
 */

int __fastcall SHCreateDataFileForUser(unsigned __int16 *a1, int a2, _DWORD *a3)
{
  int UserPicturePath; // esi
  signed int LastError; // eax
  bool v7; // sf
  HANDLE v8; // eax
  signed int v9; // eax
  bool v10; // sf
  unsigned __int16 *v12; // [esp+0h] [ebp-434h]
  unsigned __int16 *v13; // [esp+0h] [ebp-434h]
  unsigned int v14; // [esp+0h] [ebp-434h]
  unsigned int v15; // [esp+0h] [ebp-434h]
  unsigned int v16; // [esp+0h] [ebp-434h]
  unsigned int v17; // [esp+4h] [ebp-430h]
  unsigned int v18; // [esp+4h] [ebp-430h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-430h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-430h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-430h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [esp+Ch] [ebp-428h] BYREF
  _DWORD *v23; // [esp+18h] [ebp-41Ch]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+1Ch] [ebp-418h] BYREF
  unsigned __int16 v25[4]; // [esp+20h] [ebp-414h] BYREF
  WCHAR StringSecurityDescriptor[256]; // [esp+28h] [ebp-40Ch] BYREF
  WCHAR FileName[260]; // [esp+228h] [ebp-20Ch] BYREF

  v23 = a3;
  UserPicturePath = -2147024809;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        *a3 = 0;
        UserPicturePath = SHAcctAccountName2DataFileName(a1, v12, v17);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = SHAcctGetUserPicturePath(v13, v18);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(260, FileName, L"\\", v14, v19);
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(260, FileName, v25, v15, v20);
              if ( UserPicturePath >= 0 )
              {
                UserPicturePath = StringCchCatW(260, FileName, L".dat", v16, v21);
                if ( UserPicturePath >= 0 )
                {
                  UserPicturePath = SHDeleteDataFileForUser(a1);
                  if ( UserPicturePath >= 0 )
                  {
                    SecurityDescriptor = 0;
                    UserPicturePath = StringCchPrintfW(
                                        0,
                                        StringSecurityDescriptor,
                                        256,
                                        L"D:(A;;FA;;;SY)(A;;FA;;;BA)(A;;FRFWSD;;;%s)",
                                        a2);
                    if ( UserPicturePath >= 0 )
                    {
                      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                             StringSecurityDescriptor,
                             1u,
                             &SecurityDescriptor,
                             0) )
                      {
                        goto LABEL_16;
                      }
                      LastError = GetLastError();
                      UserPicturePath = LastError;
                      v7 = LastError < 0;
                      if ( LastError > 0 )
                      {
                        UserPicturePath = (unsigned __int16)LastError | 0x80070000;
                        v7 = 1;
                      }
                      if ( v7 )
                      {
LABEL_16:
                        if ( UserPicturePath >= 0 )
                        {
                          SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                          SecurityAttributes.nLength = 12;
                          SecurityAttributes.bInheritHandle = 0;
                          v8 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0);
                          if ( v8 == (HANDLE)-1 )
                          {
                            v9 = GetLastError();
                            UserPicturePath = v9;
                            v10 = v9 < 0;
                            if ( v9 > 0 )
                            {
                              UserPicturePath = (unsigned __int16)v9 | 0x80070000;
                              v10 = 1;
                            }
                            if ( !v10 )
                              UserPicturePath = -2147467259;
                          }
                          else
                          {
                            *v23 = v8;
                          }
                          LocalFree(SecurityDescriptor);
                        }
                      }
                      else
                      {
                        return -2147467259;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return UserPicturePath;
}
