/*
 * XREFs of ?CPL_DoesPolicyAllow@@YG_NPBG00@Z @ 0x69AF0083
 * Callers:
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z @ 0x698D6ACC (-_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6DC2 (-_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AAE_NU_GUID@@PAUIShellItem2@@@Z @ 0x69AAA544 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AAE_NU_GUID@@PAUIShellItem2@@@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 * Callees:
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YG_NPBG0@Z @ 0x69AF02A2 (-CPL_IsLegacyCanonicalNameListedUnderKey@@YG_NPBG0@Z.c)
 */

char __userpurge CPL_DoesPolicyAllow@<al>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  char v7; // bl
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-8h]

  v7 = 1;
  if ( SHWindowsPolicy(POLID_DisallowCpl) )
  {
    if ( a2
      && IsNameListedUnderKey(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
      || a3
      && (IsNameListedUnderKey(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
       || CPL_IsLegacyCanonicalNameListedUnderKey(v9, v10))
      || a1
      && IsNameListedUnderKey(a1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl") )
    {
      return 0;
    }
  }
  else if ( SHWindowsPolicy(POLID_RestrictCpl)
         && (!a2
          || !IsNameListedUnderKey(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a3
          || !IsNameListedUnderKey(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")
          && !CPL_IsLegacyCanonicalNameListedUnderKey(v9, v10))
         && (!a1
          || !IsNameListedUnderKey(a1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")) )
  {
    return 0;
  }
  return v7;
}
