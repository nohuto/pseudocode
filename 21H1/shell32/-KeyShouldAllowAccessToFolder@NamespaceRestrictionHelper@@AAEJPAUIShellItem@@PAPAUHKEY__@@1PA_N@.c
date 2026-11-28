/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB013D
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x69965A22 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestriction.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YGHPAUIShellItem@@@Z @ 0x6990BF35 (-IShellItem_IsFolder@@YGHPAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x69A0F57B (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x69AAF7D5 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x69AAF8FE (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB0258 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@.c)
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
  unsigned int v9; // [esp+0h] [ebp-38h]
  const char *v10; // [esp+4h] [ebp-34h]
  int v11; // [esp+8h] [ebp-30h]
  bool v12; // [esp+12h] [ebp-26h] BYREF
  bool v13; // [esp+13h] [ebp-25h] BYREF
  NamespaceRestrictionHelper *v14; // [esp+14h] [ebp-24h]
  HKEY *v15; // [esp+18h] [ebp-20h]
  HKEY *v16; // [esp+1Ch] [ebp-1Ch]
  struct IShellItem *v17; // [esp+20h] [ebp-18h]
  struct _GUID v18; // [esp+24h] [ebp-14h] BYREF

  v5 = 0;
  v14 = this;
  v16 = a3;
  v17 = (struct IShellItem *)punk;
  v15 = a4;
  *a5 = 0;
  if ( !IShellItem_IsFolder(punk) )
  {
    *a5 = 1;
    return 0;
  }
  if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch((LPVOID *)v14, (struct IShellItem *)punk, &v18) >= 0
    || (int)NamespaceRestrictionHelper::GetKnownFolderIdFromItem((LPVOID *)v14, punk, &v18) >= 0 )
  {
    ShouldAllowAccessToKnownFolder = (void *)NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                               v14,
                                               &v18,
                                               v16,
                                               v15,
                                               a5);
    if ( (int)ShouldAllowAccessToKnownFolder >= 0 )
      return 0;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
                                       v7,
                                       (struct IShellItem *)punk,
                                       v16,
                                       &v12);
    if ( (int)ShouldAllowAccessToKnownFolder >= 0 )
    {
      if ( !*v15
        || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
                                               (NamespaceRestrictionHelper *)&v13,
                                               v17,
                                               v15,
                                               &v13),
            (int)ShouldAllowAccessToKnownFolder >= 0) )
      {
        if ( v12 && !v13 )
          v5 = 1;
        *a5 = v5;
        return 0;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    ShouldAllowAccessToKnownFolder,
    v9,
    v10,
    v11);
  return ShouldAllowAccessToKnownFolder;
}
