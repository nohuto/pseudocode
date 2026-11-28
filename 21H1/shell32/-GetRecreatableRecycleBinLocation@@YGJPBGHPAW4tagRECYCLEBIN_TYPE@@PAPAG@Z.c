/*
 * XREFs of ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x69C540A6 (-_CreateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?GetVolumeGUIDFromVolumeName@@YGJPAGIPBG@Z @ 0x6991B5E4 (-GetVolumeGUIDFromVolumeName@@YGJPAGIPBG@Z.c)
 *     ?AllowRecycleBinOnVolume@@YGHPBG@Z @ 0x6991B655 (-AllowRecycleBinOnVolume@@YGHPBG@Z.c)
 *     ?PathGetVolumeRoot@@YGJPBGPAGI@Z @ 0x6991B72C (-PathGetVolumeRoot@@YGJPBGPAGI@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z @ 0x6991B8E6 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z @ 0x69ADF925 (-GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z.c)
 */

HRESULT __userpurge GetRecreatableRecycleBinLocation@<eax>(
        int a1@<edx>,
        WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        LPWSTR *a4,
        enum tagRECYCLEBIN_TYPE *a5,
        unsigned __int16 **a6)
{
  const unsigned __int16 *v7; // ecx
  int RecreatableRecycleBinKF; // esi
  signed int LastError; // eax
  bool v11; // sf
  const unsigned __int16 *v12; // [esp+0h] [ebp-2F0h]
  unsigned __int16 *v13; // [esp+0h] [ebp-2F0h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-2F0h]
  unsigned int v15; // [esp+0h] [ebp-2F0h]
  struct _GUID *v16; // [esp+4h] [ebp-2ECh]
  const unsigned __int16 *v17; // [esp+4h] [ebp-2ECh]
  unsigned __int16 v19[8]; // [esp+18h] [ebp-2D8h] BYREF
  WCHAR psz[40]; // [esp+28h] [ebp-2C8h] BYREF
  WCHAR szVolumeName[52]; // [esp+78h] [ebp-278h] BYREF
  WCHAR szVolumeMountPoint[262]; // [esp+E0h] [ebp-210h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0;
  if ( PathIsNetworkOrRelativeOrSubstitutedPath(v12) )
  {
    RecreatableRecycleBinKF = GetRecreatableRecycleBinKF(v19, (int)v13, v16);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = SHStringFromGUIDW(v19, psz, 39);
      if ( RecreatableRecycleBinKF >= 0 )
      {
        *(_DWORD *)a3 = 1;
        return SHStrDupW(psz, a4);
      }
    }
  }
  else
  {
    RecreatableRecycleBinKF = PathGetVolumeRoot(v7, v13, (unsigned int)v16);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = -2147467259;
      if ( !a1 || (PathComparePaths(a2, szVolumeMountPoint) & 2) != 0 )
      {
        if ( AllowRecycleBinOnVolume(v14) )
        {
          if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u) )
          {
            RecreatableRecycleBinKF = GetVolumeGUIDFromVolumeName(szVolumeName, v15, v17);
            if ( RecreatableRecycleBinKF >= 0 )
            {
              *(_DWORD *)a3 = 0;
              return SHStrDupW(psz, a4);
            }
          }
          else
          {
            LastError = GetLastError();
            v11 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v11 = LastError < 0;
            }
            if ( v11 )
              return LastError;
          }
        }
      }
    }
  }
  return RecreatableRecycleBinKF;
}
