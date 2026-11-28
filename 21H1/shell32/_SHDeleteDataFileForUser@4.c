/*
 * XREFs of _SHDeleteDataFileForUser@4 @ 0x69CAFFB3
 * Callers:
 *     _SHCreateDataFileForUser@12 @ 0x69CAFC0D (_SHCreateDataFileForUser@12.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_TakeDeletePrivilegeOnFile@@YGJPBG@Z @ 0x69CAF97C (-_TakeDeletePrivilegeOnFile@@YGJPBG@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z @ 0x69CC13E4 (-SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YGJPAGK@Z @ 0x69CC1546 (-SHAcctGetUserPicturePath@@YGJPAGK@Z.c)
 */

int __usercall SHDeleteDataFileForUser@<eax>(unsigned __int16 *a1@<ecx>, unsigned int a2@<edi>)
{
  int UserPicturePath; // esi
  signed int LastError; // eax
  bool v4; // sf
  unsigned int v6; // [esp-4h] [ebp-41Ch]
  unsigned int v7; // [esp-4h] [ebp-41Ch]
  unsigned __int16 *v8; // [esp+0h] [ebp-418h]
  unsigned __int16 *v9; // [esp+0h] [ebp-418h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-418h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-418h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-418h]
  unsigned int v13[130]; // [esp+4h] [ebp-414h] BYREF
  WCHAR FileName[260]; // [esp+20Ch] [ebp-20Ch] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v8, v13[0]);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = SHAcctGetUserPicturePath(v9, v13[0]);
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(260, FileName, L"\\", a2, v10);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(260, FileName, (unsigned __int16 *)v13, v6, v11);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(260, FileName, L".dat", v7, v12);
            if ( UserPicturePath >= 0 && !DeleteFileW(FileName) && GetLastError() != 2 )
            {
              UserPicturePath = _TakeDeletePrivilegeOnFile(FileName);
              if ( UserPicturePath >= 0 && !DeleteFileW(FileName) )
              {
                LastError = GetLastError();
                UserPicturePath = LastError;
                v4 = LastError < 0;
                if ( LastError > 0 )
                {
                  UserPicturePath = (unsigned __int16)LastError | 0x80070000;
                  v4 = 1;
                }
                if ( !v4 )
                  return -2147467259;
              }
            }
          }
        }
      }
    }
  }
  return UserPicturePath;
}
