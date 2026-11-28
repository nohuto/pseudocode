/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x69A0F57B
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB013D (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z @ 0x69A0DB3A (-IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsApp@@YG_NPAUIShellItem@@@Z @ 0x69A0EBD7 (-IShellItem_IsApp@@YG_NPAUIShellItem@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z @ 0x69AAFE15 (-IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x69AB000F (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 */

void *__thiscall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  void *DWORD; // eax
  NamespaceRestrictionHelper *v5; // ecx
  void *v6; // esi
  void *v8; // eax
  void *v9; // esi
  bool v10; // zf
  void *ItemNamespaceCLSID; // eax
  void *v12; // eax
  void *v13; // esi
  bool v14; // zf
  void *v15; // eax
  void *v16; // esi
  bool v17; // zf
  size_t v18; // [esp-4h] [ebp-38h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-34h]
  unsigned int *v20; // [esp+4h] [ebp-30h]
  const char *v21; // [esp+4h] [ebp-30h]
  int v22; // [esp+8h] [ebp-2Ch]
  bool IsNetworkOrURLItem; // [esp+Fh] [ebp-25h]
  GUID Buf1; // [esp+10h] [ebp-24h] BYREF
  char v25[4]; // [esp+20h] [ebp-14h] BYREF
  char v26[4]; // [esp+24h] [ebp-10h] BYREF
  char pvData[4]; // [esp+28h] [ebp-Ch] BYREF

  *a4 = 0;
  DWORD = (void *)SHRegGetDWORD(0, *a3, (const WCHAR *)&stru_698809DC, pvData, v19, v20);
  v6 = DWORD;
  if ( DWORD != (void *)-2147024894 )
  {
    if ( (int)DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        DWORD,
        HIDWORD(v18),
        v21,
        v22);
      return v6;
    }
    if ( (pvData[0] & 4) == 0 )
      goto LABEL_31;
    v8 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, char *))a2->lpVtbl->GetAttributes)(
                   a2->lpVtbl->GetAttributes,
                   a2,
                   0x2000000,
                   v25);
    v9 = v8;
    v10 = v8 == 0;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v8,
        HIDWORD(v18),
        v21,
        v22);
      v10 = v9 == 0;
    }
    if ( !v10 )
    {
LABEL_31:
      if ( ((pvData[0] & 2) == 0
         || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v5, a2)
         || IShellItem_IsAdminShare((struct IShellItem *)HIDWORD(v18)))
        && ((pvData[0] & 8) == 0 || !IShellItem_IsApp(a2))
        && ((pvData[0] & 0x20) == 0 || !IsRestrictedItemInSearch(a2)) )
      {
        if ( (pvData[0] & 0x10) == 0 )
        {
LABEL_19:
          if ( (pvData[0] & 1) == 0 )
            return 0;
          IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v5, a2);
          v12 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, char *))a2->lpVtbl->GetAttributes)(
                          a2->lpVtbl->GetAttributes,
                          a2,
                          0x2000000,
                          v26);
          v13 = v12;
          v14 = v12 == 0;
          if ( (int)v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v12,
              HIDWORD(v18),
              v21,
              v22);
            v14 = v13 == 0;
          }
          if ( IsNetworkOrURLItem || v14 )
            return 0;
          v15 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, char *))a2->lpVtbl->GetAttributes)(
                          a2->lpVtbl->GetAttributes,
                          a2,
                          0x40000000,
                          v26);
          v16 = v15;
          v17 = v15 == 0;
          if ( (int)v15 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v15,
              HIDWORD(v18),
              v21,
              v22);
            v17 = v16 == 0;
          }
          if ( !v17 )
            return 0;
          goto LABEL_27;
        }
        ItemNamespaceCLSID = (void *)GetItemNamespaceCLSID(a2, &Buf1);
        if ( (int)ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            ItemNamespaceCLSID,
            HIDWORD(v18),
            v21,
            v22);
          goto LABEL_19;
        }
        LODWORD(v18) = 16;
        if ( memcmp(&Buf1, &CLSID_HomeFolder, v18) )
          goto LABEL_19;
      }
    }
  }
LABEL_27:
  *a4 = 1;
  return 0;
}
