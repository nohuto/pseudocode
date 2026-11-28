/*
 * XREFs of ?_GetDiscInfoUsingFilesystem@CCDBurn@@CGJPBGPA_K1PAH2PAGK@Z @ 0x69A2FB6C
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

int __userpurge CCDBurn::_GetDiscInfoUsingFilesystem@<eax>(
        HKEY a1@<edx>,
        unsigned __int16 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        WCHAR *a5,
        int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int DriveIndexForVolumeName; // esi
  HKEY v9; // ecx
  DWORD v10; // edi
  DWORD v11; // ecx
  BOOL v12; // eax
  bool i; // zf
  BOOL v14; // eax
  signed int LastError; // eax
  bool v16; // sf
  const unsigned __int16 *v18; // [esp+0h] [ebp-B0h]
  int *v19; // [esp+4h] [ebp-ACh]
  HKEY phkResult; // [esp+14h] [ebp-9Ch] BYREF
  int v21; // [esp+18h] [ebp-98h] BYREF
  int v22; // [esp+1Ch] [ebp-94h]
  DWORD FileSystemFlags; // [esp+20h] [ebp-90h] BYREF
  int v24; // [esp+24h] [ebp-8Ch] BYREF
  int iDrive; // [esp+28h] [ebp-88h] BYREF
  WCHAR FileSystemNameBuffer[30]; // [esp+2Ch] [ebp-84h] BYREF
  WCHAR pszValueName[30]; // [esp+68h] [ebp-48h] BYREF
  WCHAR pszRoot[4]; // [esp+A4h] [ebp-Ch] BYREF

  phkResult = a1;
  if ( a1 )
  {
    *(_DWORD *)a1 = 0;
    *((_DWORD *)a1 + 1) = 0;
  }
  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
    *((_DWORD *)a2 + 1) = 0;
  }
  if ( a3 )
    *(_DWORD *)a3 = 0;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  if ( a5 )
    *a5 = 0;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(v18, v19);
  if ( DriveIndexForVolumeName >= 0 )
  {
    DriveIndexForVolumeName = -2147467259;
    PathBuildRootW(pszRoot, iDrive);
    if ( pszRoot[0] )
    {
      if ( phkResult || a2 )
      {
        v24 = 0;
        iDrive = 0;
        v21 = 0;
        v22 = 0;
        if ( GetDiskFreeSpaceExW(
               pszRoot,
               a2 != 0 ? (PULARGE_INTEGER)&v21 : 0,
               phkResult != 0 ? (PULARGE_INTEGER)&v24 : 0,
               0) )
        {
          v9 = phkResult;
          if ( phkResult )
          {
            *(_DWORD *)phkResult = v24;
            *((_DWORD *)v9 + 1) = iDrive;
          }
          if ( a2 )
          {
            *(_DWORD *)a2 = v21;
            *((_DWORD *)a2 + 1) = v22;
          }
        }
      }
      v10 = 0;
      if ( GetVolumeInformationW(pszRoot, a5, 0x104u, 0, 0, &FileSystemFlags, FileSystemNameBuffer, 0x1Eu) )
      {
        v11 = FileSystemFlags & 0x80000;
        if ( a3 )
          *(_DWORD *)a3 = v11 == 0;
        DriveIndexForVolumeName = 0;
        if ( a4 )
        {
          v12 = !v11 && (FileSystemFlags & 0x100000) != 0;
          *(_DWORD *)a4 = v12;
        }
        if ( a3
          && !*(_DWORD *)a3
          && (!RegOpenKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\ExcludedFS",
                 0,
                 0x20019u,
                 &phkResult)
           || !RegOpenKeyExW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\ExcludedFS",
                 0,
                 0x20019u,
                 &phkResult)) )
        {
          for ( i = *(_DWORD *)a3 == 0; ; i = !v14 )
          {
            iDrive = 30;
            if ( !i || SHEnumValueW(phkResult, v10, pszValueName, (LPDWORD)&iDrive, 0, 0, 0) )
              break;
            v14 = CompareStringOrdinal(FileSystemNameBuffer, -1, pszValueName, -1, 1) == 2;
            ++v10;
            *(_DWORD *)a3 = v14;
          }
          RegCloseKey(phkResult);
        }
        return DriveIndexForVolumeName;
      }
      LastError = GetLastError();
      v16 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v16 = LastError < 0;
      }
      if ( v16 )
        DriveIndexForVolumeName = LastError;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), DriveIndexForVolumeName);
  return DriveIndexForVolumeName;
}
