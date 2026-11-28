/*
 * XREFs of ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D
 * Callers:
 *     ?_SaveTopView@CExplorerBrowser@@AAEXXZ @ 0x69903A9E (-_SaveTopView@CExplorerBrowser@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?IsFilteredSet@@YGHPAUIShellItem@@@Z @ 0x69903B94 (-IsFilteredSet@@YGHPAUIShellItem@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z @ 0x69AAF0F8 (-ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z.c)
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 */

HRESULT __userpurge SaveTopView@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5)
{
  HRESULT v6; // ebx
  int v8; // edi
  IPropertyBag *v9; // eax
  PWSTR v10; // eax
  struct IShellItem *v11; // [esp+3Ch] [ebp-148h]
  const struct _GUID *v12; // [esp+3Ch] [ebp-148h]
  const unsigned __int16 *v13; // [esp+3Ch] [ebp-148h]
  void **v14; // [esp+40h] [ebp-144h]
  const struct TOPVIEWKEY *v15; // [esp+40h] [ebp-144h]
  PWSTR v16; // [esp+50h] [ebp-134h] BYREF
  void *ppv; // [esp+54h] [ebp-130h] BYREF
  PWSTR value; // [esp+58h] [ebp-12Ch] BYREF
  void *v19; // [esp+5Ch] [ebp-128h] BYREF
  void *v20; // [esp+60h] [ebp-124h] BYREF
  IUnknown *punk; // [esp+64h] [ebp-120h] BYREF
  void *v22; // [esp+68h] [ebp-11Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+6Ch] [ebp-118h] BYREF
  unsigned int v24; // [esp+70h] [ebp-114h] BYREF
  unsigned int v25; // [esp+74h] [ebp-110h] BYREF
  DWORD v26; // [esp+78h] [ebp-10Ch] BYREF
  struct _GUID v27[2]; // [esp+7Ch] [ebp-108h] BYREF
  CLSID pclsid[2]; // [esp+9Ch] [ebp-E8h] BYREF
  _BYTE v29[32]; // [esp+BCh] [ebp-C8h] BYREF
  WCHAR pszStr2[40]; // [esp+DCh] [ebp-A8h] BYREF
  WCHAR v31[42]; // [esp+12Ch] [ebp-58h] BYREF

  v19 = 0;
  punk = a2;
  if ( IsFilteredSet(v11) )
    return -2147467259;
  v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         0,
         &BHID_SFViewObject,
         &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v19);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v19 + 12))(
           *(_DWORD *)(*(_DWORD *)v19 + 12),
           v19,
           v27);
    if ( v6 < 0
      || (v6 = _GetOrCreateFolderTypeDescription(&v20, &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v27[0], v12, v14),
          v6 < 0) )
    {
LABEL_39:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      return v6;
    }
    qmemcpy(v29, v27, sizeof(v29));
    v8 = 0;
    v16 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v20 + 52))(
           *(_DWORD *)(*(_DWORD *)v20 + 52),
           v20,
           &v24) >= 0
      && v24 == 1 )
    {
      SaveTopViewSettings(punk, &v16);
      v8 = (int)v16;
    }
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v20 + 48))(
           *(_DWORD *)(*(_DWORD *)v20 + 48),
           v20,
           &v25) >= 0
      && v25 == 1 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v20 + 84))(
             *(_DWORD *)(*(_DWORD *)v20 + 84),
             v20,
             &v27[1]);
      goto LABEL_37;
    }
    v6 = (*(int (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)v19 + 24))(
           *(_DWORD *)(*(_DWORD *)v19 + 24),
           v19,
           &punk);
    if ( v6 < 0 )
    {
LABEL_37:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      if ( v8 )
        ClearViewSettingsForTopView((struct ITopViewAwareItem *)v29, v13, v15);
      goto LABEL_39;
    }
    v6 = SHGetIDListFromObject(punk, &ppidl);
    if ( v6 < 0 )
    {
LABEL_36:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      goto LABEL_37;
    }
    v9 = 0;
    ppv = 0;
    if ( a3 )
    {
      v6 = SHGetViewStatePropertyBag(ppidl, (PCWSTR)a3, 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
      v9 = (IPropertyBag *)ppv;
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
    value = 0;
    v16 = 0;
    PSPropertyBag_ReadStrAlloc(v9, L"TV_FolderType", &value);
    PSPropertyBag_ReadStrAlloc((IPropertyBag *)ppv, L"TV_TopViewID", &v16);
    SHStringFromGUIDW(v27, pszStr2, 39);
    SHStringFromGUIDW(&v27[1], v31, 39);
    v6 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"TV_FolderType", pszStr2);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"TV_TopViewID", v31);
      if ( v6 >= 0 )
      {
        v6 = SHGetTopViewDescription(v27, &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v22);
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, void *, DWORD *))(*(_DWORD *)v22 + 88))(
                 *(_DWORD *)(*(_DWORD *)v22 + 88),
                 v22,
                 &v26);
          if ( v6 >= 0 )
            v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"TV_TopViewVersion", v26);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
          if ( v6 >= 0 && v24 == 1 )
          {
            v10 = value;
            if ( !value || !v16 )
              goto LABEL_34;
            if ( (StrCmpICW(value, pszStr2) || StrCmpICW(v16, v31))
              && SHCLSIDFromString(value, pclsid) >= 0
              && SHCLSIDFromString(v16, &pclsid[1]) >= 0 )
            {
              qmemcpy(v29, pclsid, sizeof(v29));
              v8 = 1;
            }
          }
        }
      }
    }
    v10 = value;
LABEL_34:
    CoTaskMemFree(v10);
    CoTaskMemFree(v16);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    goto LABEL_35;
  }
  return v6;
}
