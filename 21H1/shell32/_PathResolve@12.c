/*
 * XREFs of _PathResolve@12 @ 0x6995FEE0
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x69974580 (-QualifyFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ @ 0x699750E1 (-TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ.c)
 *     _IconFileExists@4 @ 0x69A122BD (_IconFileExists@4.c)
 *     _FindExecutableW@12 @ 0x69AA1B20 (_FindExecutableW@12.c)
 *     ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61 (-_ValidateLink@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 * Callees:
 *     ?LookForExtensions@@YGHPAGPAPBGHI@Z @ 0x6995FFE3 (-LookForExtensions@@YGHPAGPAPBGHI@Z.c)
 *     _PathQualifyDef@16 @ 0x6996001F (_PathQualifyDef@16.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x699603A1 (-PathIsAbsolute@@YGHPBG@Z.c)
 *     ?CombineWithCurrentDirectory@@YGHPAGI@Z @ 0x69A7D38B (-CombineWithCurrentDirectory@@YGHPAGI@Z.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  const unsigned __int16 **v3; // ebx
  int result; // eax
  unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-10h]
  unsigned __int16 *v9; // [esp+0h] [ebp-10h]
  unsigned __int16 *v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+4h] [ebp-Ch]

  v3 = (const unsigned __int16 **)((fFlags & 8) != 0 ? 15 : 63);
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
    {
      if ( (fFlags & 4) != 0 )
        v6 = (unsigned __int16 *)*dirs;
      else
        v6 = 0;
      PathQualifyDef(pszPath, v6, 0);
    }
    return (fFlags & 1) == 0 || PathFileExistsAndAttributesW(pszPath, 0);
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (fFlags & 3) != 0 && LookForExtensions((unsigned __int16 *)1, v3, (int)v8, v11) )
      return 1;
    if ( PathFindOnPathW(pszPath, dirs) )
    {
      if ( (fFlags & 0x10) == 0 || PathIsAbsolute(v8) )
        return 1;
      if ( CombineWithCurrentDirectory(v9, v11) )
        return PathFileExistsAndAttributesW(pszPath, 0);
    }
    return 0;
  }
  if ( PathIsURLW(pszPath) )
    return 0;
  if ( (fFlags & 4) != 0 )
    v5 = (unsigned __int16 *)*dirs;
  else
    v5 = 0;
  PathQualifyDef(pszPath, v5, 1);
  if ( (fFlags & 1) == 0 )
    return 1;
  if ( ((fFlags & 3) == 0 || !LookForExtensions(0, v3, (int)v8, v11)) && !PathFileExistsAndAttributesW(pszPath, 0) )
    return 0;
  result = 1;
  if ( (fFlags & 0x10) != 0 )
  {
    if ( PathIsAbsolute(v8) )
      return 1;
    if ( CombineWithCurrentDirectory(v10, v11) )
      return PathFileExistsAndAttributesW(pszPath, 0);
    return 0;
  }
  return result;
}
