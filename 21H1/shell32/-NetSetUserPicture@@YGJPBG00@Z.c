/*
 * XREFs of ?NetSetUserPicture@@YGJPBG00@Z @ 0x69AD8A5E
 * Callers:
 *     _SHSetUserPicturePath@12 @ 0x69AD95A0 (_SHSetUserPicturePath@12.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateUserPictureFromPictureBytes@24 @ 0x69CAFDDC (_SHCreateUserPictureFromPictureBytes@24.c)
 *     _SHSetPictureIntoDataFileForUser@12 @ 0x69CB037A (_SHSetPictureIntoDataFileForUser@12.c)
 *     _SHSetUserPictureBytes@20 @ 0x69CB0446 (_SHSetUserPictureBytes@20.c)
 *     _SHTranslateNameToSID@8 @ 0x69CEC175 (_SHTranslateNameToSID@8.c)
 */

int __userpurge NetSetUserPicture@<eax>(
        const WCHAR *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  HANDLE FileW; // eax
  DWORD FileSize; // eax
  LPWSTR ExtensionW; // eax
  LPWSTR v9; // edi
  int v10; // esi
  unsigned __int16 *v11; // edi
  LPWSTR *v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  size_t v16; // [esp-4h] [ebp-25Ch]
  unsigned int v17; // [esp+0h] [ebp-258h]
  unsigned int v18; // [esp+0h] [ebp-258h]
  void **v19; // [esp+4h] [ebp-254h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-254h]
  void (__stdcall *v21)(LPVOID); // [esp+10h] [ebp-248h] BYREF
  HANDLE hFile; // [esp+14h] [ebp-244h]
  LPVOID lpBuffer; // [esp+18h] [ebp-240h] BYREF
  DWORD nNumberOfBytesToRead; // [esp+1Ch] [ebp-23Ch] BYREF
  DWORD nNumberOfBytesToWrite; // [esp+20h] [ebp-238h] BYREF
  char Buffer[520]; // [esp+24h] [ebp-234h] BYREF
  __int16 dwItem1; // [esp+22Ch] [ebp-2Ch] BYREF
  int v28; // [esp+22Eh] [ebp-2Ah]
  int v29; // [esp+232h] [ebp-26h]
  __int16 v30; // [esp+236h] [ebp-22h]
  DWORD FileSizeHigh; // [esp+238h] [ebp-20h] BYREF
  DWORD NumberOfBytesRead; // [esp+23Ch] [ebp-1Ch] BYREF
  PSID Sid; // [esp+240h] [ebp-18h] BYREF
  unsigned __int16 *v34; // [esp+244h] [ebp-14h] BYREF
  int v35; // [esp+254h] [ebp-4h]

  v34 = a2;
  Sid = a3;
  if ( !a1 )
    return SHSetUserPictureBytes(a2, 0, 0, 0, 0);
  FileW = CreateFileW(a1, 1u, 1u, 0, 3u, 0x80u, 0);
  hFile = FileW;
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v10 = LastError;
    v14 = LastError < 0;
    if ( LastError > 0 )
    {
      v10 = (unsigned __int16)LastError | 0x80070000;
      v14 = 1;
    }
    if ( !v14 )
      return -2147467259;
  }
  else
  {
    FileSizeHigh = 0;
    FileSize = GetFileSize(FileW, &FileSizeHigh);
    nNumberOfBytesToRead = FileSize;
    if ( FileSizeHigh || !FileSize )
    {
      v10 = -2147023890;
    }
    else
    {
      ExtensionW = PathFindExtensionW(a1);
      v9 = ExtensionW;
      if ( ExtensionW && ExtensionW[1] )
      {
        NumberOfBytesRead = 0;
        v10 = CTLocalAllocPolicy::Alloc(64, (void *)nNumberOfBytesToRead, &lpBuffer, v17, v19);
        if ( v10 >= 0 )
        {
          if ( ReadFile(hFile, lpBuffer, nNumberOfBytesToRead, &NumberOfBytesRead, 0) )
          {
            v10 = SHSetUserPictureBytes(v34, v9 + 1, lpBuffer, NumberOfBytesRead, Sid);
            if ( v10 < 0 )
            {
              nNumberOfBytesToRead = 0;
              nNumberOfBytesToWrite = 0;
              v10 = SHCreateUserPictureFromPictureBytes(
                      v9 + 1,
                      lpBuffer,
                      NumberOfBytesRead,
                      Sid,
                      &nNumberOfBytesToRead,
                      &nNumberOfBytesToWrite);
              if ( v10 >= 0 )
              {
                v11 = v34;
                v10 = SHSetPictureIntoDataFileForUser(v34, (LPCVOID)nNumberOfBytesToRead, nNumberOfBytesToWrite);
                if ( v10 >= 0 )
                {
                  Sid = 0;
                  v35 = 0;
                  if ( SHTranslateNameToSID(v11, &Sid) >= 0 )
                  {
                    v34 = 0;
                    LOBYTE(v35) = 1;
                    v12 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v34);
                    if ( ConvertSidToStringSidW(Sid, v12) )
                    {
                      LODWORD(v16) = 520;
                      memset(Buffer, 0, v16);
                      if ( StringCchCopyW(260, Buffer, v34, v18, v20) >= 0 )
                        RtlPublishWnfStateData(WNF_UMGR_USER_TILE_CHANGED, 0, Buffer, 0x208u, 0);
                    }
                    else
                    {
                      GetLastError();
                    }
                    LOBYTE(v35) = 0;
                    if ( v34 )
                    {
                      nNumberOfBytesToWrite = (DWORD)v34;
                      v21 = CoTaskMemFree;
                      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &nNumberOfBytesToWrite);
                    }
                  }
                  dwItem1 = 10;
                  v30 = 0;
                  v28 = 11;
                  v29 = 0;
                  SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0);
                  v35 = 2;
                  CoTaskMemFree(Sid);
                  v35 = -1;
                }
                LocalFree((HLOCAL)nNumberOfBytesToRead);
              }
            }
          }
          LocalFree(lpBuffer);
        }
      }
      else
      {
        v10 = -2147467259;
      }
    }
    CloseHandle(hFile);
  }
  return v10;
}
