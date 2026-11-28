/*
 * XREFs of ?CDBurn_ShouldBindToStagingFolder@@YGHH@Z @ 0x69A291B5
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z @ 0x6997566E (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CGXPBGPAH1@Z @ 0x69A31856 (-_IsMediaValidForBurning@CCDBurn@@CGXPBGPAH1@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 */

int __thiscall CDBurn_ShouldBindToStagingFolder(unsigned __int16 *this)
{
  int v1; // esi
  int *v3; // [esp+0h] [ebp-220h]
  int *v4; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v5; // [esp+0h] [ebp-220h]
  int *v6; // [esp+4h] [ebp-21Ch]
  int *v7; // [esp+4h] [ebp-21Ch]
  unsigned __int16 v8[2]; // [esp+8h] [ebp-218h] BYREF
  int v9; // [esp+Ch] [ebp-214h]
  _BYTE v10[524]; // [esp+10h] [ebp-210h] BYREF

  v1 = 0;
  v9 = 0;
  if ( CCDBurn::_GetCachedDriveInfoForDriveIndex((int)v10, (int)this, 260, this, 0, 0, v3, v6) >= 0 )
  {
    *(_DWORD *)v8 = 0;
    CCDBurn::_IsMediaValidForBurning(v8, v4, v7);
    v1 = v9;
    if ( !v9 && !*(_DWORD *)v8 )
      return CCDBurn::_StagingAreaHasFiles(v5);
  }
  return v1;
}
