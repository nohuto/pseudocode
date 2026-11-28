/*
 * XREFs of ?AllowRecycleBinOnVolume@@YGHPBG@Z @ 0x6991B655
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ @ 0x699178A4 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ.c)
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall AllowRecycleBinOnVolume(_BYTE *this)
{
  WCHAR *v1; // edx
  int v2; // edi
  int v3; // esi
  int v4; // ecx
  WCHAR v5; // ax
  int v7; // esi
  size_t v8; // [esp-4h] [ebp-260h]
  DWORD FileSystemFlags; // [esp+Ch] [ebp-250h] BYREF
  WCHAR pszPath[260]; // [esp+10h] [ebp-24Ch] BYREF
  WCHAR FileSystemNameBuffer[32]; // [esp+218h] [ebp-44h] BYREF

  v1 = pszPath;
  v2 = 0;
  v3 = 260;
  v4 = this - (_BYTE *)pszPath;
  do
  {
    if ( v3 == -2147483386 )
      break;
    v5 = *(WCHAR *)((char *)v1 + v4);
    if ( !v5 )
      break;
    *v1++ = v5;
    --v3;
  }
  while ( v3 );
  if ( !v3 )
    --v1;
  *v1 = 0;
  if ( v3 )
  {
    LODWORD(v8) = 260;
    if ( PathCchAddBackslash(pszPath, v8) >= 0 )
    {
      if ( GetDriveTypeW(pszPath) != 3 )
      {
        v7 = SHRestrictionLookup(
               1073741905,
               0,
               &dword_69803420,
               &g_rgRestrictionItemValues,
               156,
               &g_lRestrictionsVersionNumber);
        if ( ((1 << PathGetDriveNumberW(pszPath)) & v7) == 0 )
          return v2;
        return 1;
      }
      if ( GetVolumeInformationW(pszPath, 0, 0, 0, 0, &FileSystemFlags, FileSystemNameBuffer, 0x20u)
        && StrCmpICW(FileSystemNameBuffer, L"RAW")
        && (FileSystemFlags & 0x80000) == 0 )
      {
        return 1;
      }
    }
  }
  return v2;
}
