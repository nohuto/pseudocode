/*
 * XREFs of ?_GetVirtualDriveHandleAndLockedState@@YGJPBGPAPAXPA_N@Z @ 0x69B955C6
 * Callers:
 *     ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB (-_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

int __userpurge _GetVirtualDriveHandleAndLockedState@<eax>(
        _DWORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        void **a4,
        bool *a5)
{
  WCHAR *FileW; // edi
  signed int LastError; // eax
  int v7; // esi
  HANDLE v8; // eax
  signed int v9; // eax
  LPCWSTR lpFileName[7]; // [esp+18h] [ebp-20h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  *(_BYTE *)a3 = 0;
  *a1 = -1;
  v14 = 0;
  FileW = (WCHAR *)CreateFileW(a2, 0x80u, 3u, 0, 3u, 0x2000080u, 0);
  lpFileName[3] = FileW;
  if ( FileW == (WCHAR *)-1 )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 == -2144272384 )
  {
    *(_BYTE *)a3 = 1;
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    memset(lpFileName, 0, 12);
    LOBYTE(v14) = 1;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char **)lpFileName,
           a2,
           wcslen(a2) - 1);
    if ( v7 >= 0 )
    {
      v8 = CreateFileW(lpFileName[0], 0, 3u, 0, 3u, 0, 0);
      *a1 = v8;
      if ( v8 == (HANDLE)-1 )
      {
        v9 = GetLastError();
        v7 = v9;
        if ( v9 > 0 )
          v7 = (unsigned __int16)v9 | 0x80070000;
      }
      else
      {
        v7 = 0;
      }
    }
    LOBYTE(v14) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpFileName);
  }
  v14 = 3;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(FileW) )
    CloseHandle(FileW);
  return v7;
}
