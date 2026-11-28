/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18029BAF0
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1800E6E44 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18003B934 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18029AD7C (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18029AF00 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18029BC40 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1P.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18029C928 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        HKEY *a4,
        bool *a5)
{
  bool v6; // bl
  NamespaceRestrictionHelper *v10; // rcx
  bool v11; // di
  int v12; // eax
  NamespaceRestrictionHelper *v13; // rcx
  unsigned int v14; // esi
  int ShouldAllowAccessToKnownFolder; // edi
  __int64 v17; // rdx
  bool v18; // [rsp+30h] [rbp-58h] BYREF
  bool v19; // [rsp+31h] [rbp-57h] BYREF
  struct _GUID v20; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  *a5 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
LABEL_12:
    v6 = 1;
LABEL_13:
    *a5 = v6;
    return 0LL;
  }
  if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch((LPVOID *)this, a2, &v20) >= 0
    || (int)NamespaceRestrictionHelper::GetKnownFolderIdFromItem((LPVOID *)this, (IUnknown *)a2, &v20) >= 0 )
  {
    ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                       this,
                                       &v20,
                                       a3,
                                       a4,
                                       a5);
    if ( ShouldAllowAccessToKnownFolder < 0 )
    {
      v17 = 708LL;
      goto LABEL_17;
    }
    return 0LL;
  }
  v19 = 0;
  v18 = 0;
  v11 = 0;
  v12 = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(v10, a2, a3, &v19);
  v14 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v12);
    return v14;
  }
  if ( !*a4 )
  {
LABEL_10:
    if ( !v19 || v11 )
      goto LABEL_13;
    goto LABEL_12;
  }
  ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(v13, a2, a4, &v18);
  if ( ShouldAllowAccessToKnownFolder >= 0 )
  {
    v11 = v18;
    goto LABEL_10;
  }
  v17 = 719LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
  return (unsigned int)ShouldAllowAccessToKnownFolder;
}
