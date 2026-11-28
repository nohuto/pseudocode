/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x10337580
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x1033929D (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestriction.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IShellItem_IsFolder@@YGHPAUIShellItem@@@Z @ 0x1030CBCD (-IShellItem_IsFolder@@YGHPAUIShellItem@@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103310AB (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103311CD (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@Z @ 0x1033769B (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x10338B29 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 */

void *__thiscall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        IUnknown *punk,
        HKEY *a3,
        HKEY *a4,
        bool *a5)
{
  bool v5; // bl
  NamespaceRestrictionHelper *v7; // ecx
  void *ShouldAllowAccessToKnownFolder; // esi
  int v9; // edx
  unsigned int v10; // [esp+0h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  bool v13; // [esp+12h] [ebp-26h] BYREF
  bool v14; // [esp+13h] [ebp-25h] BYREF
  NamespaceRestrictionHelper *v15; // [esp+14h] [ebp-24h]
  HKEY *v16; // [esp+18h] [ebp-20h]
  HKEY *v17; // [esp+1Ch] [ebp-1Ch]
  struct IShellItem *v18; // [esp+20h] [ebp-18h]
  struct _GUID v19; // [esp+24h] [ebp-14h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v5 = 0;
  v15 = this;
  v17 = a3;
  v18 = (struct IShellItem *)punk;
  v16 = a4;
  *a5 = 0;
  if ( !IShellItem_IsFolder(punk) )
  {
    *a5 = 1;
    return 0;
  }
  if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(v15, (struct IShellItem *)punk, &v19) >= 0
    || (int)NamespaceRestrictionHelper::GetKnownFolderIdFromItem(v15, punk, &v19) >= 0 )
  {
    ShouldAllowAccessToKnownFolder = (void *)NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                               v15,
                                               &v19,
                                               v17,
                                               v16,
                                               a5);
    if ( (int)ShouldAllowAccessToKnownFolder >= 0 )
      return 0;
    v9 = 708;
  }
  else
  {
    v13 = 0;
    v14 = 0;
    ShouldAllowAccessToKnownFolder = (void *)NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
                                               v7,
                                               (struct IShellItem *)punk,
                                               v17,
                                               &v13);
    if ( (int)ShouldAllowAccessToKnownFolder >= 0 )
    {
      if ( !*v16
        || (ShouldAllowAccessToKnownFolder = (void *)NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
                                                       (NamespaceRestrictionHelper *)&v14,
                                                       v18,
                                                       v16,
                                                       &v14),
            (int)ShouldAllowAccessToKnownFolder >= 0) )
      {
        if ( v13 && !v14 )
          v5 = 1;
        *a5 = v5;
        return 0;
      }
      v9 = 719;
    }
    else
    {
      v9 = 716;
    }
  }
  wil::details::in1diag3::Return_Hr(
    v9,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    ShouldAllowAccessToKnownFolder,
    v10,
    v11,
    v12);
  return ShouldAllowAccessToKnownFolder;
}
