/*
 * XREFs of ?_Init@CMtPtLocal@@AAEJPBG@Z @ 0x69B58E3A
 * Callers:
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 * Callees:
 *     ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A (-RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z.c)
 *     ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8 (-IsLowMICProcess@@YGHXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CMtPtLocal::_Init(CMtPtLocal *this, WCHAR *pszPath)
{
  int v3; // esi
  int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  size_t v8; // [esp-4h] [ebp-10h]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-8h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-8h]

  v3 = 1 << PathGetDriveNumberW(pszPath);
  if ( (GetLogicalDrives() & v3) == 0 )
    return -2147467259;
  *((_DWORD *)this + 140) = 1;
  v4 = StringCchCopyW(260, (char *)this + 32, pszPath, v9, v11);
  if ( v4 >= 0 )
  {
    LODWORD(v8) = 260;
    PathCchAddBackslash((PWSTR)this + 16, v8);
    *((_WORD *)this + 286) = 0;
    StringCchCopyW(2, (char *)this + 572, (unsigned __int16 *)this + 16, v10, v12);
    v5 = 131097;
    if ( !IsLowMICProcess() )
      v5 = 131103;
    CRegSupport::RSInitRoot(
      this,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
      (unsigned __int16 *)this + 286,
      v5,
      v6,
      v6);
  }
  return v4;
}
