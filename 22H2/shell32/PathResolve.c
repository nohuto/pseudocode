/*
 * XREFs of PathResolve @ 0x180102B80
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180102844 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180102974 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     IconFileExists @ 0x1801D6E90 (IconFileExists.c)
 *     FindExecutableW @ 0x18028A440 (FindExecutableW.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804AF81C (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804DD75C (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800CAEAC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z @ 0x180102D04 (-LookForExtensions@@YAHPEAGPEAPEBGHI@Z.c)
 *     PathQualifyDef @ 0x180102D5C (PathQualifyDef.c)
 *     ?CombineWithCurrentDirectory@@YAHPEAGI@Z @ 0x18025B5C8 (-CombineWithCurrentDirectory@@YAHPEAGI@Z.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // di
  unsigned int v6; // ebp
  UINT v7; // esi
  int v8; // esi
  unsigned int v10; // edx

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
      PathQualifyDef(pszPath);
    return !v7 || (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL);
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (v3 & 3) != 0 && (unsigned int)LookForExtensions(pszPath, dirs, 1, v6 + 63) )
      return 1;
    if ( !PathFindOnPathW(pszPath, dirs) )
      return 0;
    if ( (v3 & 0x10) != 0 && !(unsigned int)PathIsAbsolute(pszPath) )
      goto LABEL_27;
    return 1;
  }
  if ( PathIsURLW(pszPath) )
    return 0;
  PathQualifyDef(pszPath);
  if ( !v7 )
    return 1;
  v8 = 0;
  if ( ((v3 & 3) == 0 || !(unsigned int)LookForExtensions(pszPath, dirs, 0, v6 + 63))
    && !(unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    return v8;
  }
  v8 = 1;
  if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
    return v8;
LABEL_27:
  if ( !(unsigned int)CombineWithCurrentDirectory(pszPath, v10) )
    return 0;
  return PathFileExistsAndAttributesW(pszPath, 0LL);
}
