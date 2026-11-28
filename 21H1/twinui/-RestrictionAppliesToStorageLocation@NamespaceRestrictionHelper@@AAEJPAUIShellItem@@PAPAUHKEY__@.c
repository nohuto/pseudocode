/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x10338B29
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x10337580 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x10330FE4 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z @ 0x10332275 (-IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsApp@@YG_NPAUIShellItem@@@Z @ 0x103322B4 (-IShellItem_IsApp@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x103331DB (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z @ 0x10337484 (-IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z.c)
 */

void *__thiscall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  void *DWORD; // eax
  enum _SIGDN v5; // ecx
  void *v6; // esi
  void *v8; // eax
  void *v9; // esi
  bool v10; // zf
  void *ItemNamespaceCLSID; // eax
  bool IsNetworkOrURLItem; // al
  struct IShellItemVtbl *lpVtbl; // esi
  void *v14; // eax
  void *v15; // esi
  bool v16; // zf
  void *v17; // eax
  void *v18; // esi
  bool v19; // zf
  size_t v20; // [esp-4h] [ebp-38h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-34h]
  unsigned int *v22; // [esp+4h] [ebp-30h]
  const char *v23; // [esp+4h] [ebp-30h]
  int v24; // [esp+8h] [ebp-2Ch]
  char v25[4]; // [esp+Ch] [ebp-28h] BYREF
  char v26[4]; // [esp+10h] [ebp-24h] BYREF
  char pvData[7]; // [esp+14h] [ebp-20h] BYREF
  bool v28; // [esp+1Bh] [ebp-19h]
  GUID Buf1; // [esp+1Ch] [ebp-18h] BYREF
  void *retaddr; // [esp+38h] [ebp+4h]

  *a4 = 0;
  DWORD = (void *)SHRegGetDWORD(0, *a3, (const WCHAR *)&stru_1008B670, pvData, v21, v22);
  v6 = DWORD;
  if ( DWORD != (void *)-2147024894 )
  {
    if ( (int)DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        573,
        (int)retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        DWORD,
        HIDWORD(v20),
        v23,
        v24);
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
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v8,
        HIDWORD(v20),
        v23,
        v24);
      v10 = v9 == 0;
    }
    if ( !v10 )
    {
LABEL_31:
      if ( ((pvData[0] & 2) == 0
         || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v5, a2)
         || IShellItem_IsAdminShare(a2))
        && ((pvData[0] & 8) == 0 || !IShellItem_IsApp(a2))
        && ((pvData[0] & 0x20) == 0 || !IsRestrictedItemInSearch(a2)) )
      {
        if ( (pvData[0] & 0x10) == 0 )
        {
LABEL_19:
          if ( (pvData[0] & 1) == 0 )
            return 0;
          IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v5, a2);
          lpVtbl = a2->lpVtbl;
          v28 = IsNetworkOrURLItem;
          v14 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, char *))lpVtbl->GetAttributes)(
                          lpVtbl->GetAttributes,
                          a2,
                          0x2000000,
                          v26);
          v15 = v14;
          v16 = v14 == 0;
          if ( (int)v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v14,
              HIDWORD(v20),
              v23,
              v24);
            v16 = v15 == 0;
          }
          if ( v28 || v16 )
            return 0;
          v17 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, char *))a2->lpVtbl->GetAttributes)(
                          a2->lpVtbl->GetAttributes,
                          a2,
                          0x40000000,
                          v26);
          v18 = v17;
          v19 = v17 == 0;
          if ( (int)v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v17,
              HIDWORD(v20),
              v23,
              v24);
            v19 = v18 == 0;
          }
          if ( !v19 )
            return 0;
          goto LABEL_27;
        }
        ItemNamespaceCLSID = (void *)GetItemNamespaceCLSID(a2, &Buf1);
        if ( (int)ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            ItemNamespaceCLSID,
            HIDWORD(v20),
            v23,
            v24);
          goto LABEL_19;
        }
        LODWORD(v20) = 16;
        if ( memcmp(&Buf1, &CLSID_HomeFolder, v20) )
          goto LABEL_19;
      }
    }
  }
LABEL_27:
  *a4 = 1;
  return 0;
}
