/*
 * XREFs of ?IShellItem_VerifyDownloadedItemType@@YGJPAUIShellItem@@PAUIBindCtx@@PAH@Z @ 0x69CB9E11
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B348C5 (-_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IShellItem_VerifyDownloadedItemType@<eax>(
        int a1@<edx>,
        _DWORD *a2@<ecx>,
        struct IShellItem *a3,
        struct IBindCtx *a4,
        int *a5)
{
  _DWORD *v6; // esi
  signed int v7; // edi
  int v8; // eax
  const WCHAR *ExtensionW; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-244h]
  const struct _GUID *v12; // [esp+0h] [ebp-244h]
  void **v13; // [esp+4h] [ebp-240h]
  void **v14; // [esp+4h] [ebp-240h]
  ASSOCIATIONELEMENT rgClasses; // [esp+Ch] [ebp-238h] BYREF
  LPCWSTR pszStr1; // [esp+18h] [ebp-22Ch] BYREF
  void *v17; // [esp+1Ch] [ebp-228h] BYREF
  void *ppv; // [esp+20h] [ebp-224h] BYREF
  PWSTR value; // [esp+24h] [ebp-220h] BYREF
  PWSTR v20; // [esp+28h] [ebp-21Ch] BYREF
  IPropertyBag *propBag; // [esp+2Ch] [ebp-218h] BYREF
  WCHAR pszStr2[262]; // [esp+30h] [ebp-214h] BYREF

  a3->lpVtbl = 0;
  v6 = (_DWORD *)*a2;
  v7 = -2147023267;
  ppv = a3;
  if ( ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v6)(
         *v6,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v17) >= 0 )
  {
    value = 0;
    if ( GetObjectFromBindCtx(
           (int)L"SHBindCtxPropertyBag",
           a1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag,
           v11,
           v13) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag, L"ServerFileName", &value);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
        propBag->Release,
        propBag);
    }
    v20 = 0;
    if ( GetObjectFromBindCtx(
           (int)L"SHBindCtxPropertyBag",
           a1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag,
           v12,
           v14) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag, L"MimeType", &v20);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
        propBag->Release,
        propBag);
    }
    if ( value )
    {
      if ( !v20 )
        goto LABEL_12;
    }
    else if ( !v20 )
    {
      v7 = 0;
LABEL_24:
      CoTaskMemFree(value);
      CoTaskMemFree(v20);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      return v7;
    }
    v8 = StrCmpICW(L"text/html", v20);
    *(_DWORD *)ppv = v8 == 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, IPropertyBag **))(*(_DWORD *)v17 + 68))(
           *(_DWORD *)(*(_DWORD *)v17 + 68),
           v17,
           &PKEY_MIMEType,
           &propBag) >= 0 )
    {
      v7 = StrCmpICW((LPCWSTR)propBag, v20) != 0 ? 0x8007065D : 0;
      CoTaskMemFree(propBag);
      if ( v7 >= 0 )
        goto LABEL_24;
    }
LABEL_12:
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, IPropertyBag **))(*(_DWORD *)v17 + 68))(
           *(_DWORD *)(*(_DWORD *)v17 + 68),
           v17,
           &PKEY_FileExtension,
           &propBag) < 0 )
      goto LABEL_24;
    if ( !value || (ExtensionW = PathFindExtensionW(value), StrCmpICW((LPCWSTR)propBag, ExtensionW)) )
    {
      if ( !v20 )
      {
LABEL_23:
        CoTaskMemFree(propBag);
        goto LABEL_24;
      }
      if ( !MIME_GetExtensionW(v20, pszStr2, 260) || StrCmpICW((LPCWSTR)propBag, pszStr2) )
      {
        rgClasses.hkClass = 0;
        rgClasses.pszClass = (PCWSTR)propBag;
        rgClasses.ac = ASSOCCLASS_PROGID_STR;
        if ( AssocCreateForClasses(&rgClasses, 1u, &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPCWSTR *))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 -2147024894,
                 0,
                 &pszStr1) >= 0 )
          {
            v7 = StrCmpICW(pszStr1, v20) != 0 ? v7 : 0;
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        goto LABEL_23;
      }
    }
    v7 = 0;
    goto LABEL_23;
  }
  return v7;
}
