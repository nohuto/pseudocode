/*
 * XREFs of SHCreateDataFileForUser @ 0x18052C748
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x18052D1A0 (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHDeleteDataFileForUser @ 0x18052CC64 (SHDeleteDataFileForUser.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x180542C48 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180542DF4 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHCreateDataFileForUser(const unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  signed int UserPicturePath; // ebx
  unsigned int v7; // edx
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // r9
  WCHAR v15; // ax
  WCHAR *v16; // rax
  __int64 v17; // rcx
  WCHAR *v18; // rax
  __int64 v19; // rax
  WCHAR *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rdx
  char *v23; // r8
  WCHAR v24; // ax
  WCHAR *v25; // rax
  HANDLE v26; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+270h] [rbp+170h] BYREF

  UserPicturePath = -2147024809;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        *a3 = 0LL;
        UserPicturePath = SHAcctAccountName2DataFileName(a1, StringSecurityDescriptor, (unsigned int)a3);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = SHAcctGetUserPicturePath(FileName, v7);
          if ( UserPicturePath >= 0 )
          {
            v8 = FileName;
            v9 = 260LL;
            do
            {
              if ( !*v8 )
                break;
              ++v8;
              --v9;
            }
            while ( v9 );
            UserPicturePath = v9 == 0 ? 0x80070057 : 0;
            if ( v9 )
              v10 = 260 - v9;
            else
              v10 = 0LL;
            if ( v9 )
            {
              v11 = &FileName[v10];
              v12 = 260 - v10;
              if ( v10 != 260 )
              {
                v13 = 2147483646LL;
                v14 = (char *)((char *)L"\\" - (char *)v11);
                do
                {
                  if ( !v13 )
                    break;
                  v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
                  if ( !v15 )
                    break;
                  *v11 = v15;
                  --v13;
                  ++v11;
                  --v12;
                }
                while ( v12 );
              }
              v16 = v11 - 1;
              if ( v12 )
                v16 = v11;
              UserPicturePath = v12 == 0 ? 0x8007007A : 0;
              *v16 = 0;
            }
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(FileName, 260LL, (char *)StringSecurityDescriptor);
              if ( UserPicturePath >= 0 )
              {
                v17 = 260LL;
                v18 = FileName;
                do
                {
                  if ( !*v18 )
                    break;
                  ++v18;
                  --v17;
                }
                while ( v17 );
                UserPicturePath = v17 == 0 ? 0x80070057 : 0;
                if ( v17 )
                  v19 = 260 - v17;
                else
                  v19 = 0LL;
                if ( v17 )
                {
                  v20 = &FileName[v19];
                  v21 = 260 - v19;
                  if ( 260 != v19 )
                  {
                    v22 = 2147483646LL;
                    v23 = (char *)((char *)L".dat" - (char *)v20);
                    do
                    {
                      if ( !v22 )
                        break;
                      v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
                      if ( !v24 )
                        break;
                      *v20 = v24;
                      --v22;
                      ++v20;
                      --v21;
                    }
                    while ( v21 );
                  }
                  v25 = v20 - 1;
                  if ( v21 )
                    v25 = v20;
                  UserPicturePath = v21 == 0 ? 0x8007007A : 0;
                  *v25 = 0;
                }
                if ( UserPicturePath >= 0 )
                {
                  UserPicturePath = SHDeleteDataFileForUser(a1);
                  if ( UserPicturePath >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    UserPicturePath = StringCchPrintfW(
                                        StringSecurityDescriptor,
                                        256LL,
                                        L"D:(A;;FA;;;SY)(A;;FA;;;BA)(A;;FRFWSD;;;%s)",
                                        a2);
                    if ( UserPicturePath >= 0 )
                    {
                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                              StringSecurityDescriptor,
                              1u,
                              &SecurityDescriptor,
                              0LL) )
                        UserPicturePath = ResultFromKnownLastError();
                      if ( UserPicturePath >= 0 )
                      {
                        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
                        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
                        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                        v26 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
                        if ( v26 == (HANDLE)-1LL )
                          UserPicturePath = ResultFromKnownLastError();
                        else
                          *a3 = v26;
                        LocalFree(SecurityDescriptor);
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
  return (unsigned int)UserPicturePath;
}
