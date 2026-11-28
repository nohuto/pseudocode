/*
 * XREFs of _SHGetPictureFromDataFileForUser@12 @ 0x69CC1599
 * Callers:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z @ 0x69CC13E4 (-SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YGJPAGK@Z @ 0x69CC1546 (-SHAcctGetUserPicturePath@@YGJPAGK@Z.c)
 */

unsigned int __userpurge SHGetPictureFromDataFileForUser@<eax>(
        unsigned __int16 *a1@<ecx>,
        _DWORD *a2@<edx>,
        unsigned int a3@<ebx>,
        unsigned __int16 *a4@<edi>,
        unsigned int a5)
{
  int UserPicturePath; // esi
  HANDLE FileW; // eax
  void *FileSize; // eax
  DWORD v8; // edi
  void *v9; // ebx
  signed int v10; // eax
  signed int LastError; // eax
  unsigned int v13; // [esp-4h] [ebp-434h]
  unsigned int v14; // [esp-4h] [ebp-434h]
  void **v15; // [esp-4h] [ebp-434h]
  unsigned __int16 *v16; // [esp+0h] [ebp-430h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-430h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-430h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-430h]
  DWORD *v20; // [esp+4h] [ebp-42Ch]
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-424h] BYREF
  LPVOID lpBuffer; // [esp+10h] [ebp-420h] BYREF
  HANDLE hFile; // [esp+14h] [ebp-41Ch]
  DWORD FileSizeHigh; // [esp+18h] [ebp-418h] BYREF
  unsigned __int16 v26[260]; // [esp+1Ch] [ebp-414h] BYREF
  WCHAR FileName[260]; // [esp+224h] [ebp-20Ch] BYREF

  UserPicturePath = SHAcctAccountName2DataFileName((char *)v26, a1, a4, a1, v16, a5);
  if ( UserPicturePath >= 0 )
  {
    UserPicturePath = SHAcctGetUserPicturePath(FileName, (va_list)a4);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = StringCchCatW(260, FileName, L"\\", (unsigned int)a4, v17);
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(260, FileName, v26, v13, v18);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(260, FileName, L".dat", v14, v19);
          if ( UserPicturePath >= 0 )
          {
            FileW = CreateFileW(FileName, 1u, 1u, 0, 3u, 0x80u, 0);
            hFile = FileW;
            if ( FileW == (HANDLE)-1 )
            {
              LastError = GetLastError();
              UserPicturePath = LastError;
              if ( LastError > 0 )
                return (unsigned __int16)LastError | 0x80070000;
            }
            else
            {
              FileSizeHigh = 0;
              FileSize = (void *)GetFileSize(FileW, &FileSizeHigh);
              v8 = (DWORD)FileSize;
              if ( FileSizeHigh || !FileSize || FileSize == (void *)-1 )
              {
                UserPicturePath = -2147023890;
              }
              else
              {
                UserPicturePath = CTLocalAllocPolicy::Alloc(64, FileSize, &lpBuffer, a3, v15);
                if ( UserPicturePath >= 0 )
                {
                  v9 = lpBuffer;
                  if ( ReadFile(hFile, lpBuffer, v8, &NumberOfBytesRead, 0) )
                  {
                    if ( NumberOfBytesRead == v8 )
                    {
                      *a2 = v9;
                      v9 = 0;
                      *v20 = v8;
                    }
                    else
                    {
                      UserPicturePath = -2147467259;
                    }
                  }
                  else
                  {
                    v10 = GetLastError();
                    UserPicturePath = v10;
                    if ( v10 > 0 )
                      UserPicturePath = (unsigned __int16)v10 | 0x80070000;
                  }
                  LocalFree(v9);
                }
              }
              CloseHandle(hFile);
            }
          }
        }
      }
    }
  }
  return UserPicturePath;
}
