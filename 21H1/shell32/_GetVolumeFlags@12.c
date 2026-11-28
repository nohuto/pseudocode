/*
 * XREFs of _GetVolumeFlags@12 @ 0x69AAD384
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AAE_NABV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x69B47CB8 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AAE_NABV-$ComPtr@UIShellItemArray@@@WRL.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_GetVolumeLimit@@YG_KPBG@Z @ 0x69C181BD (-_GetVolumeLimit@@YG_KPBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathGetMountPointFromPath@12 @ 0x69A7D7C9 (_PathGetMountPointFromPath@12.c)
 */

DWORD __fastcall GetVolumeFlags(unsigned __int16 *a1, LPWSTR lpFileSystemNameBuffer, DWORD nFileSystemNameSize)
{
  BOOL VolumeInformationW; // eax
  size_t v7; // [esp-4h] [ebp-224h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-21Ch]
  DWORD FileSystemFlags; // [esp+Ch] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+10h] [ebp-210h] BYREF

  FileSystemFlags = 0;
  if ( !PathGetMountPointFromPath(a1, pszPath, (int)a1) )
  {
    StringCchCopyW(261, (char *)pszPath, a1, HIDWORD(v7), v8);
    PathStripToRootW(pszPath);
  }
  LODWORD(v7) = 261;
  if ( PathCchAddBackslash(pszPath, v7) < 0 )
    return FileSystemFlags;
  if ( lpFileSystemNameBuffer )
    *lpFileSystemNameBuffer = 0;
  VolumeInformationW = GetVolumeInformationW(
                         pszPath,
                         0,
                         0,
                         0,
                         0,
                         &FileSystemFlags,
                         lpFileSystemNameBuffer,
                         nFileSystemNameSize);
  return VolumeInformationW ? FileSystemFlags : 0;
}
