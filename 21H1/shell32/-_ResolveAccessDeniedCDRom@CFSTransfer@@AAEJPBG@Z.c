/*
 * XREFs of ?_ResolveAccessDeniedCDRom@CFSTransfer@@AAEJPBG@Z @ 0x69C19C08
 * Callers:
 *     ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AAEJXZ @ 0x69C1823F (-_HandleAccessDeniedSrcCDRom@CFSTransfer@@AAEJXZ.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 */

int __thiscall CFSTransfer::_ResolveAccessDeniedCDRom(CFSTransfer *this, const unsigned __int16 *pszPath)
{
  int v2; // esi
  int DriveNumberW; // eax
  unsigned int *v5; // [esp+0h] [ebp-220h]
  unsigned __int16 v6[2]; // [esp+4h] [ebp-21Ch] BYREF
  DWORD v7; // [esp+8h] [ebp-218h] BYREF
  WCHAR szVolumeName[260]; // [esp+Ch] [ebp-214h] BYREF
  WCHAR pszRoot[4]; // [esp+214h] [ebp-Ch] BYREF

  v2 = 2555907;
  if ( pszPath )
  {
    if ( *pszPath )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW != -1
        && PathBuildRootW(pszRoot, DriveNumberW)
        && GetVolumeNameForVolumeMountPointW(pszRoot, szVolumeName, 0x104u) )
      {
        CDBurn_GetCDInfo(&v7, v6, v5, *(unsigned int **)v6);
        if ( (v6[0] & 0x370) != 0 )
        {
          v2 = -2144927726;
          if ( (v6[0] & 0x360) != 0 )
          {
            if ( (v6[0] & (unsigned __int8)v7 & 0x40) != 0 || (v6[0] & (unsigned __int16)v7 & 0x200) != 0 )
            {
              return -2144927725;
            }
            else if ( (v6[0] & (unsigned __int8)v7 & 0x20) != 0 || (v6[0] & (unsigned __int16)v7 & 0x100) != 0 )
            {
              return -2144927724;
            }
          }
        }
        else if ( (v6[0] & 7) != 0 )
        {
          v2 = -2144927729;
          if ( (v6[0] & (unsigned __int8)v7 & 4) != 0 )
          {
            return -2144927728;
          }
          else if ( (v6[0] & (unsigned __int8)v7 & 2) != 0 )
          {
            return -2144927727;
          }
        }
      }
    }
  }
  return v2;
}
