/*
 * XREFs of ?IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z @ 0x69A0DB3A
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x69A0F57B (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 *     _ReportNavigationRestriction@8 @ 0x69AB2240 (_ReportNavigationRestriction@8.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __thiscall IsRestrictedItemInSearch(_DWORD **this)
{
  void *ItemNamespaceCLSID; // eax
  size_t v3; // [esp-4h] [ebp-1Ch]
  size_t v4; // [esp-4h] [ebp-1Ch]
  size_t v5; // [esp-4h] [ebp-1Ch]
  GUID Buf1; // [esp+4h] [ebp-14h] BYREF

  memset(&Buf1, 0, sizeof(Buf1));
  ItemNamespaceCLSID = (void *)GetItemNamespaceCLSID(this, &Buf1);
  if ( (int)ItemNamespaceCLSID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      ItemNamespaceCLSID,
      HIDWORD(v3),
      (const char *)Buf1.Data1,
      *(int *)&Buf1.Data2);
    return 0;
  }
  LODWORD(v3) = 16;
  if ( memcmp(&Buf1, &CLSID_DBFolder, v3) )
  {
    LODWORD(v4) = 16;
    if ( memcmp(&Buf1, &CLSID_DBFolderBoth, v4) )
    {
      LODWORD(v5) = 16;
      if ( memcmp(&Buf1, &CLSID_SearchFolder, v5) )
        return 0;
    }
  }
  return 1;
}
