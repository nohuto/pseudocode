/*
 * XREFs of ?_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ @ 0x699178A4
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?GetVolumeMountPath@@YGJPBGPAGI@Z @ 0x6991AF16 (-GetVolumeMountPath@@YGJPBGPAGI@Z.c)
 *     ?GetVolumeGUIDFromVolumeName@@YGJPAGIPBG@Z @ 0x6991B5E4 (-GetVolumeGUIDFromVolumeName@@YGJPAGIPBG@Z.c)
 *     ?AllowRecycleBinOnVolume@@YGHPBG@Z @ 0x6991B655 (-AllowRecycleBinOnVolume@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRecycleBinManager::_EnsureVolumeRootRBs(CRecycleBinManager *this)
{
  const unsigned __int16 *v2; // ecx
  HANDLE FirstVolumeW; // esi
  signed int LastError; // eax
  bool v6; // sf
  unsigned __int16 *v7; // [esp+0h] [ebp-470h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-46Ch]
  WCHAR szVolumeName[260]; // [esp+214h] [ebp-25Ch] BYREF
  _BYTE v10[80]; // [esp+41Ch] [ebp-54h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1 )
  {
    do
    {
      if ( GetVolumeMountPath(v2, v7, (unsigned int)v8) >= 0
        && AllowRecycleBinOnVolume(v7)
        && GetVolumeGUIDFromVolumeName(szVolumeName, (unsigned int)v7, v8) >= 0 )
      {
        CRecycleBinManager::_CreateRecycleBin(this, 0, v10, 0);
      }
      if ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v6 = LastError < 0;
        }
        if ( !v6 )
          LastError = -2147467259;
      }
    }
    while ( LastError >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0;
}
