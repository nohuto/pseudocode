/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18033B6B4
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x180339868 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x180320AEC (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18033109C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x180332888 (-IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x180333B7C (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x180339724 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  LSTATUS DWORD; // eax
  const WCHAR *v7; // rcx
  unsigned __int32 v8; // esi
  int v10; // eax
  int v11; // esi
  int ItemNamespaceCLSID; // eax
  __int64 v13; // rax
  char IsNetworkOrURLItem; // r14
  int v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // ebx
  unsigned int v19; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v20[4]; // [rsp+24h] [rbp-1Ch] BYREF
  struct _GUID v21; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a4 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, (const WCHAR *)L"AllowedStorageLocations", &v19);
  v8 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23D,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      return v8;
    }
    if ( (v19 & 4) == 0 )
      goto LABEL_33;
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v20);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x243,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v10);
    if ( v11 )
    {
LABEL_33:
      if ( ((v19 & 2) == 0 || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2) || IShellItem_IsAdminShare(a2))
        && ((v19 & 8) == 0 || !IShellItem_IsApp(a2))
        && ((v19 & 0x20) == 0 || !IsRestrictedItemInSearch(a2)) )
      {
        if ( (v19 & 0x10) == 0 )
          goto LABEL_21;
        ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v21);
        if ( ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x264,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)ItemNamespaceCLSID);
          goto LABEL_21;
        }
        v13 = *(_QWORD *)&v21.Data1 - *(_QWORD *)&CLSID_HomeFolder.Data1;
        if ( *(_QWORD *)&v21.Data1 == *(_QWORD *)&CLSID_HomeFolder.Data1 )
          v13 = *(_QWORD *)v21.Data4 - *(_QWORD *)CLSID_HomeFolder.Data4;
        if ( v13 )
        {
LABEL_21:
          if ( (v19 & 1) == 0 )
            return 0LL;
          IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2);
          v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                  a2,
                  0x2000000LL,
                  v20);
          v16 = v15;
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x270,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)(unsigned int)v15);
          if ( IsNetworkOrURLItem || !v16 )
            return 0LL;
          v17 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                  a2,
                  0x40000000LL,
                  v20);
          v18 = v17;
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x272,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)(unsigned int)v17);
          if ( v18 )
            return 0LL;
        }
      }
    }
  }
  *a4 = 1;
  return 0LL;
}
