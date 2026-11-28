/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z @ 0x698A5492 (-_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 * Callees:
 *     ?CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A5505 (-CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z @ 0x698AA659 (-GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_DoesPolicyAllow@@YG_NPBG00@Z @ 0x69AF0083 (-CPL_DoesPolicyAllow@@YG_NPBG00@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AAE_NPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AF14DA (-_FindAppletMatchingId@COpenControlPanel@@AAE_NPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAPAU_ITEM.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 *     ?_MapLegacyName@COpenControlPanel@@AAE_NPBGPAGIPA_N@Z @ 0x69AF1907 (-_MapLegacyName@COpenControlPanel@@AAE_NPBGPAGIPA_N@Z.c)
 */

HRESULT __thiscall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        bool a3,
        struct IEnumIDList *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  const unsigned __int16 *v11; // esi
  struct IEnumIDList *v12; // eax
  HRESULT StringProperty; // edi
  COpenControlPanel *v14; // ecx
  COpenControlPanel *v15; // ecx
  struct _ITEMID_CHILD *v16; // ebx
  void *v17; // eax
  struct IShellFolder2 *v18; // ecx
  _DWORD *v19; // esi
  unsigned __int16 *v21; // [esp-4h] [ebp-27Ch]
  struct IShellFolder2 **v22; // [esp+0h] [ebp-278h]
  unsigned __int16 *v23; // [esp+0h] [ebp-278h]
  struct IEnumIDList **v24; // [esp+4h] [ebp-274h]
  unsigned __int16 *v25; // [esp+4h] [ebp-274h]
  bool v26; // [esp+13h] [ebp-265h] BYREF
  bool *v27; // [esp+14h] [ebp-264h]
  PWSTR pszBuf; // [esp+18h] [ebp-260h]
  unsigned __int16 *v29; // [esp+1Ch] [ebp-25Ch]
  COpenControlPanel *v30; // [esp+20h] [ebp-258h]
  struct _ITEMID_CHILD *v31; // [esp+24h] [ebp-254h] BYREF
  struct IShellFolder2 *v32; // [esp+28h] [ebp-250h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-24Ch] BYREF
  struct IEnumIDList *v34; // [esp+30h] [ebp-248h] BYREF
  ULONG pcElem; // [esp+34h] [ebp-244h] BYREF
  LONG v36[12]; // [esp+38h] [ebp-240h] BYREF
  unsigned __int16 v37[262]; // [esp+68h] [ebp-210h] BYREF

  v34 = a4;
  v30 = this;
  v29 = a8;
  v27 = a11;
  pcElem = (ULONG)a10;
  v11 = a2;
  pv = a2;
  pszBuf = a6;
  if ( a8 )
  {
    *a8 = 0;
    v11 = (const unsigned __int16 *)pv;
  }
  *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  v12 = v34;
  if ( v34 && a5 )
  {
    v34 = a5;
    v32 = (struct IShellFolder2 *)v12;
    StringProperty = ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *), struct IEnumIDList *))a5->lpVtbl->Reset)(
                       a5->lpVtbl->Reset,
                       a5);
    if ( StringProperty )
      return StringProperty;
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v32->lpVtbl->AddRef)(
      v32->lpVtbl->AddRef,
      v32);
    ((void (__thiscall *)(ULONG (__stdcall *)(IEnumIDList *), struct IEnumIDList *))v34->lpVtbl->AddRef)(
      v34->lpVtbl->AddRef,
      v34);
    v11 = (const unsigned __int16 *)pv;
  }
  else
  {
    StringProperty = CPL_EnumObjects((LPVOID *)&v32, *((_DWORD *)v30 + 24) | 0x60, &v34, v22, v24);
    if ( StringProperty )
      return StringProperty;
  }
  if ( COpenControlPanel::_FindAppletMatchingId(v14, v11, a3, v32, v34, &v31) )
  {
    v16 = v31;
    StringProperty = DisplayNameOfAsString(
                       (const ITEMIDLIST *)v31,
                       (IShellFolder *)v32,
                       (struct IShellFolder *)0x8001,
                       (LPWSTR *)&pv,
                       (unsigned int)v22,
                       (unsigned __int16 **)v24);
    if ( StringProperty >= 0 )
    {
      v17 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v21 = (unsigned __int16 *)((char *)pv + 4);
        *v27 = 1;
        StringProperty = StringCchCopyW(260, (char *)pszBuf, v21, (unsigned int)v23, v25);
        v17 = pv;
      }
      if ( !*v27 )
      {
        StringProperty = GetStringProperty(
                           v16,
                           (CControlPanelCategoryFolder *)v32,
                           (struct _tagpropertykey *)&PKEY_ControlPanel_Module,
                           pszBuf,
                           0x104u,
                           v23,
                           (unsigned int)v25);
        if ( StringProperty >= 0 )
          StringProperty = StringCchCopyW(260, (char *)v29, (unsigned __int16 *)pv, (unsigned int)v23, v25);
        v17 = pv;
      }
      CoTaskMemFree(v17);
      if ( StringProperty >= 0 )
      {
        v19 = (_DWORD *)pcElem;
        if ( pcElem )
        {
          StringProperty = GetInt32ArrayProperty(
                             (int)v16,
                             (int)v32,
                             v18,
                             v36,
                             (const struct _tagpropertykey *)v18,
                             &pcElem,
                             (unsigned int)v23,
                             (unsigned int *)v25);
          if ( StringProperty >= 0 )
            *v19 = v36[0];
        }
      }
    }
    CoTaskMemFree(v16);
  }
  else if ( COpenControlPanel::_MapLegacyName(v15, v11, v37, (unsigned int)v15, &v26) )
  {
    if ( v26 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         v30,
                         v37,
                         1,
                         v32,
                         v34,
                         pszBuf,
                         0x104u,
                         v29,
                         0x104u,
                         a10,
                         v27);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0, 0, v11, (const unsigned __int16 *)v22, (const unsigned __int16 *)v24) != 0
                   ? -2147467259
                   : -2147023636;
  }
  ((void (__thiscall *)(ULONG (__stdcall *)(IEnumIDList *), struct IEnumIDList *))v34->lpVtbl->Release)(
    v34->lpVtbl->Release,
    v34);
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v32->lpVtbl->Release)(
    v32->lpVtbl->Release,
    v32);
  return StringProperty;
}
