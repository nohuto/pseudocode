/*
 * XREFs of ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1805952F4
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180292E2C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180293F3C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18041615C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180121240 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z @ 0x180595458 (-GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetPCSettingsPathForCurrentUser(PWSTR pszPathOut)
{
  int PCSettingsPathForCurrentUserWithOptions; // ebx
  void *v3; // rcx
  ULONG pulNumLanguages[2]; // [rsp+28h] [rbp-E0h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+30h] [rbp-D8h] BYREF
  PCWSTR pszMore[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+58h] [rbp-B0h] BYREF

  pszMore[3] = (PCWSTR)-2LL;
  PCSettingsPathForCurrentUserWithOptions = GetPCSettingsPathForCurrentUserWithOptions(pszPathIn);
  if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
  {
    memset(pszMore, 0, 24);
    pulNumLanguages[1] = 0;
    pulNumLanguages[0] = 0;
    if ( GetUserPreferredUILanguages(8u, &pulNumLanguages[1], 0LL, pulNumLanguages)
      || (PCSettingsPathForCurrentUserWithOptions = ResultFromKnownLastError(),
          PCSettingsPathForCurrentUserWithOptions >= 0) )
    {
      pwszLanguagesBuffer = 0LL;
      PCSettingsPathForCurrentUserWithOptions = _AllocArray<unsigned short,CTCoAllocPolicy>(
                                                  v3,
                                                  1u,
                                                  pulNumLanguages[0],
                                                  (void **)&pwszLanguagesBuffer);
      if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
      {
        if ( GetUserPreferredUILanguages(8u, &pulNumLanguages[1], pwszLanguagesBuffer, pulNumLanguages)
          || (PCSettingsPathForCurrentUserWithOptions = ResultFromKnownLastError(),
              PCSettingsPathForCurrentUserWithOptions >= 0) )
        {
          PCSettingsPathForCurrentUserWithOptions = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                      (__int64)pszMore,
                                                      (char *)pwszLanguagesBuffer,
                                                      0xFFFFFFFFFFFFFFFFuLL);
          if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
            PCSettingsPathForCurrentUserWithOptions = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore[0]);
        }
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&pwszLanguagesBuffer);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)pszMore);
  }
  return (unsigned int)PCSettingsPathForCurrentUserWithOptions;
}
