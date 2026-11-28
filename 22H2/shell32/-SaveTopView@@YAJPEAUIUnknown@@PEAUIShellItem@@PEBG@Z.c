/*
 * XREFs of ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E07D4
 * Callers:
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800E0744 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004B800 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     SHCLSIDFromString @ 0x18009F530 (SHCLSIDFromString.c)
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x1800E0878 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x18022FC00 (SHGetTopViewDescription.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x18029A548 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     SaveTopViewSettings @ 0x1802DE7D0 (SaveTopViewSettings.c)
 */

__int64 __fastcall SaveTopView(struct IUnknown *a1, struct IShellItem *a2, const unsigned __int16 *a3)
{
  HRESULT v6; // ebx
  DWORD v8; // edi
  IPropertyBag *v9; // rcx
  HRESULT v10; // eax
  PWSTR v11; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR v14; // [rsp+40h] [rbp-C0h] BYREF
  struct ITopViewAwareItem *v15; // [rsp+48h] [rbp-B8h] BYREF
  void *v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD v20; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch] BYREF
  int v22; // [rsp+88h] [rbp-78h] BYREF
  CLSID v23; // [rsp+90h] [rbp-70h] BYREF
  CLSID v24; // [rsp+A0h] [rbp-60h] BYREF
  CLSID v25; // [rsp+B0h] [rbp-50h] BYREF
  CLSID v26; // [rsp+C0h] [rbp-40h]
  CLSID pclsid; // [rsp+D0h] [rbp-30h] BYREF
  CLSID v28; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszStr2[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v30[40]; // [rsp+140h] [rbp+40h] BYREF

  v15 = 0LL;
  if ( (unsigned int)IsFilteredSet(a2) )
    return (unsigned int)-2147467259;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ITopViewAwareItem **))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v15);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, CLSID *))(*(_QWORD *)v15 + 24LL))(v15, &v23);
    if ( v6 < 0
      || (*(CLSID *)punk = v23,
          v6 = _GetOrCreateFolderTypeDescription((struct _GUID *)punk, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v16),
          v6 < 0) )
    {
LABEL_39:
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v15 + 16LL))(v15);
      return (unsigned int)v6;
    }
    v8 = 0;
    v20 = 0;
    v25 = v23;
    v26 = v24;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v16 + 104LL))(v16, &v21) >= 0 && v21 == 1 )
    {
      SaveTopViewSettings(a1);
      v8 = v20;
    }
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v16 + 96LL))(v16, &v22) >= 0 && v22 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)v16 + 168LL))(v16, &v24);
      goto LABEL_37;
    }
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, IUnknown **))(*(_QWORD *)v15 + 48LL))(v15, punk);
    if ( v6 < 0 )
    {
LABEL_37:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v8 )
        ClearViewSettingsForTopView(v15, a3, (const struct TOPVIEWKEY *)&v25);
      goto LABEL_39;
    }
    v6 = SHGetIDListFromObject(punk[0], &ppidl);
    if ( v6 < 0 )
    {
LABEL_36:
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
      goto LABEL_37;
    }
    v9 = 0LL;
    propBag = 0LL;
    if ( a3 )
    {
      v10 = SHGetViewStatePropertyBag(ppidl, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      v9 = propBag;
      v6 = v10;
    }
    else
    {
      v6 = -2147467259;
    }
    if ( v6 < 0 )
    {
LABEL_35:
      CoTaskMemFree(ppidl);
      goto LABEL_36;
    }
    value = 0LL;
    v14 = 0LL;
    PSPropertyBag_ReadStrAlloc(v9, L"TV_FolderType", &value);
    PSPropertyBag_ReadStrAlloc(propBag, L"TV_TopViewID", &v14);
    SHStringFromGUIDW(&v23, pszStr2, 39LL);
    SHStringFromGUIDW(&v24, v30, 39LL);
    v6 = PSPropertyBag_WriteStr(propBag, L"TV_FolderType", pszStr2);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteStr(propBag, L"TV_TopViewID", v30);
      if ( v6 >= 0 )
      {
        v6 = SHGetTopViewDescription(&v23, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v17);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v17 + 176LL))(v17, &v20);
          if ( v6 >= 0 )
            v6 = PSPropertyBag_WriteDWORD(propBag, L"TV_TopViewVersion", v20);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v6 >= 0 && v21 == 1 )
          {
            v11 = value;
            if ( !value || !v14 )
              goto LABEL_34;
            if ( (StrCmpICW(value, pszStr2) || StrCmpICW(v14, v30))
              && SHCLSIDFromString(value, &pclsid) >= 0
              && SHCLSIDFromString(v14, &v28) >= 0 )
            {
              v8 = 1;
              v25 = pclsid;
              v26 = v28;
            }
          }
        }
      }
    }
    v11 = value;
LABEL_34:
    CoTaskMemFree(v11);
    CoTaskMemFree(v14);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    goto LABEL_35;
  }
  return (unsigned int)v6;
}
