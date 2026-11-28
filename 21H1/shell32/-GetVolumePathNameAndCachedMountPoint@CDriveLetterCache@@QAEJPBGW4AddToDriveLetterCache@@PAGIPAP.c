/*
 * XREFs of ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QAEJPBGW4AddToDriveLetterCache@@PAGIPAPAVCMountPoint@@@Z @ 0x698DE6FE
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
        void *this,
        WCHAR *lpszFileName,
        int a3,
        LPWSTR lpszVolumePathName,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // edx
  void *v7; // ebx
  int v8; // ecx
  unsigned int v9; // esi
  int *v10; // eax
  int v11; // eax
  PVOID Ptr; // ebx
  int v13; // eax
  int v15; // eax
  signed int LastError; // eax
  bool v17; // sf
  INT_PTR v18; // [esp-4h] [ebp-1Ch]
  const unsigned __int16 *v19; // [esp+4h] [ebp-14h]
  int v21; // [esp+10h] [ebp-8h]
  int v22; // [esp+14h] [ebp-4h]

  v6 = a6;
  v7 = this;
  v8 = 0;
  v9 = 1;
  *a6 = 0;
  *lpszVolumePathName = 0;
  v10 = (int *)*((_DWORD *)v7 + 130);
  if ( v10 )
    v8 = *v10;
  v11 = 0;
  v21 = v8;
  v22 = 0;
  if ( v8 > 0 )
  {
    while ( 1 )
    {
      if ( *v6 )
      {
LABEL_10:
        if ( *lpszVolumePathName )
          return v9;
        break;
      }
      LODWORD(v18) = v11;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)v7 + 130), v18);
      if ( PathIsEqualOrSubFolder((LPCWCH)Ptr + 260, lpszFileName) )
      {
        if ( PathIsEqualOrSubFolder(lpszFileName, (LPCWCH)Ptr) )
        {
          v13 = *((_DWORD *)Ptr + 260);
          *a6 = v13;
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 28));
          StringCchCopyW((unsigned __int16 *)Ptr + 260, HIDWORD(v18), v19);
          ++*((_DWORD *)Ptr + 261);
        }
        else
        {
          if ( !*lpszVolumePathName && !GetVolumePathNameW(lpszFileName, lpszVolumePathName, 0x104u) )
          {
            GetLastError();
            goto LABEL_9;
          }
          if ( StrCmpIW(lpszVolumePathName, (PCWSTR)Ptr + 260) )
            goto LABEL_9;
          v15 = *((_DWORD *)Ptr + 260);
          *a6 = v15;
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 28));
          if ( a3 == 1 )
            StringCchCopyW(lpszFileName, HIDWORD(v18), v19);
        }
        v9 = 0;
      }
LABEL_9:
      v6 = a6;
      v11 = v22 + 1;
      v7 = this;
      v22 = v11;
      if ( v11 >= v21 )
        goto LABEL_10;
    }
  }
  if ( !GetVolumePathNameW(lpszFileName, lpszVolumePathName, 0x104u) )
  {
    LastError = GetLastError();
    v9 = LastError;
    v17 = LastError < 0;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
      v17 = 1;
    }
    if ( !v17 )
      return -2147467259;
  }
  return v9;
}
