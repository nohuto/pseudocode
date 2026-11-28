/*
 * XREFs of ?GetPCSettingsPathForCurrentUser@@YGJPAGI@Z @ 0x69D0196B
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z @ 0x69AA93CC (-_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPCSettingsPathForCurrentUserWithOptions@@YGJPAGIW4PCSettingsPath@@@Z @ 0x69D01AB2 (-GetPCSettingsPathForCurrentUserWithOptions@@YGJPAGIW4PCSettingsPath@@@Z.c)
 */

int __thiscall GetPCSettingsPathForCurrentUser(WCHAR *this)
{
  int PCSettingsPathForCurrentUserWithOptions; // esi
  signed int v3; // eax
  bool v4; // sf
  signed int LastError; // eax
  bool v6; // sf
  size_t v8; // [esp-Ch] [ebp-24Ch]
  const WCHAR *v9; // [esp+0h] [ebp-240h]
  PCWSTR pszPathIn[3]; // [esp+10h] [ebp-230h] BYREF
  ULONG pulNumLanguages; // [esp+1Ch] [ebp-224h] BYREF
  ULONG pcchLanguagesBuffer; // [esp+20h] [ebp-220h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [esp+24h] [ebp-21Ch] BYREF
  _BYTE v14[532]; // [esp+28h] [ebp-218h] BYREF
  int v15; // [esp+23Ch] [ebp-4h]

  PCSettingsPathForCurrentUserWithOptions = GetPCSettingsPathForCurrentUserWithOptions(v14, this);
  if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
  {
    memset(pszPathIn, 0, sizeof(pszPathIn));
    pulNumLanguages = 0;
    pcchLanguagesBuffer = 0;
    if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0, &pcchLanguagesBuffer) )
    {
      pwszLanguagesBuffer = 0;
      PCSettingsPathForCurrentUserWithOptions = _AllocArray<unsigned short,CTCoAllocPolicy>(
                                                  pcchLanguagesBuffer,
                                                  &pwszLanguagesBuffer);
      if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
      {
        if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
        {
          PCSettingsPathForCurrentUserWithOptions = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                      (char **)pszPathIn,
                                                      pwszLanguagesBuffer,
                                                      0xFFFFFFFF);
          if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
          {
            HIDWORD(v8) = v14;
            LODWORD(v8) = 260;
            PCSettingsPathForCurrentUserWithOptions = PathCchCombine(this, v8, pszPathIn[0], v9);
          }
        }
        else
        {
          LastError = GetLastError();
          PCSettingsPathForCurrentUserWithOptions = LastError;
          v6 = LastError < 0;
          if ( LastError > 0 )
          {
            PCSettingsPathForCurrentUserWithOptions = (unsigned __int16)LastError | 0x80070000;
            v6 = 1;
          }
          if ( !v6 )
            PCSettingsPathForCurrentUserWithOptions = -2147467259;
        }
      }
      v15 = 1;
      CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&pwszLanguagesBuffer);
      v15 = -1;
    }
    else
    {
      v3 = GetLastError();
      PCSettingsPathForCurrentUserWithOptions = v3;
      v4 = v3 < 0;
      if ( v3 > 0 )
      {
        PCSettingsPathForCurrentUserWithOptions = (unsigned __int16)v3 | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        PCSettingsPathForCurrentUserWithOptions = -2147467259;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)pszPathIn);
  }
  return PCSettingsPathForCurrentUserWithOptions;
}
