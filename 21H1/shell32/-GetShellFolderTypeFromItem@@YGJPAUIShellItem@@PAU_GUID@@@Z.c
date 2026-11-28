/*
 * XREFs of ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5 (-GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutD.c)
 *     ?GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x698CA3A8 (-GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z @ 0x69CB8DD6 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeFromCanonicalName@8 @ 0x698CAAF0 (_SHGetFolderTypeFromCanonicalName@8.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetShellFolderTypeFromRegistry@@YGJPAUIShellFolder@@PAU_GUID@@@Z @ 0x69A3FD11 (-GetShellFolderTypeFromRegistry@@YGJPAUIShellFolder@@PAU_GUID@@@Z.c)
 *     ?GetPerceivedTypeFromItem@@YGJPAUIShellItem@@PAW4tagPERCEIVED@@@Z @ 0x69AAFB4F (-GetPerceivedTypeFromItem@@YGJPAUIShellItem@@PAW4tagPERCEIVED@@@Z.c)
 */

HRESULT __fastcall GetShellFolderTypeFromItem(IUnknown *a1, ITEMIDLIST *a2)
{
  IUnknown *v2; // ebx
  LPITEMIDLIST v3; // edi
  IUnknown v4; // eax
  HRESULT Str; // ebx
  _DWORD *v7; // edi
  const GUID *v8; // esi
  _DWORD *v9; // edi
  unsigned __int16 *p_Data2; // esi
  struct IShellFolder *v11; // [esp+0h] [ebp-250h]
  struct _GUID *v12; // [esp+4h] [ebp-24Ch]
  void *v14; // [esp+14h] [ebp-23Ch] BYREF
  void *ppv; // [esp+18h] [ebp-238h] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-234h] BYREF
  unsigned int v17[8]; // [esp+20h] [ebp-230h] BYREF
  WCHAR value[262]; // [esp+40h] [ebp-210h] BYREF

  v2 = a1;
  v3 = a2;
  v4.__vftable = a1->__vftable;
  ppidl = a2;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))v4.__vftable[1].QueryInterface)(
         v4.__vftable[1].QueryInterface,
         a1,
         0,
         &BHID_SFViewObject,
         &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v14) >= 0 )
  {
    Str = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 12))(
            *(_DWORD *)(*(_DWORD *)v14 + 12),
            v14,
            v17);
    if ( Str >= 0 )
    {
      *(_DWORD *)&v3->mkid.cb = v17[0];
      v7 = (_DWORD *)((char *)&v3[1].mkid.cb + 1);
      *v7++ = v17[1];
      *v7 = v17[2];
      v7[1] = v17[3];
      v3 = ppidl;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    if ( Str >= 0 )
      return Str;
    v2 = a1;
  }
  if ( SHGetIDListFromObject(v2, &ppidl) >= 0 )
  {
    Str = SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( Str >= 0 )
    {
      if ( PSPropertyBag_ReadStr((IPropertyBag *)ppv, L"FolderType", value, 260) >= 0
        || (Str = PSPropertyBag_ReadStr((IPropertyBag *)ppv, L"SniffedFolderType", value, 260), Str >= 0) )
      {
        Str = SHGetFolderTypeFromCanonicalName(value, v3);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(ppidl);
    if ( Str >= 0 )
      return Str;
    v2 = a1;
  }
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))v2->__vftable[1].QueryInterface)(
         v2->__vftable[1].QueryInterface,
         v2,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &ppv) < 0 )
    goto LABEL_21;
  if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPITEMIDLIST *))ppv)(
         **(_DWORD **)ppv,
         ppv,
         &_GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
         &ppidl) < 0
    || (Str = (*(int (__thiscall **)(_DWORD, LPITEMIDLIST, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 12))(
                *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 12),
                ppidl,
                v3),
        (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
          ppidl),
        Str < 0) )
  {
    Str = GetShellFolderTypeFromRegistry(v11, v12);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( Str < 0 )
  {
LABEL_21:
    Str = 0;
    ppidl = 0;
    GetPerceivedTypeFromItem((struct IShellItem *)v11, (enum tagPERCEIVED *)v12);
    if ( ppidl == (LPITEMIDLIST)-1 )
    {
      v8 = &FOLDERTYPEID_Generic;
    }
    else if ( ppidl == (LPITEMIDLIST)2 )
    {
      v8 = &FOLDERTYPEID_Pictures;
    }
    else if ( ppidl == (LPITEMIDLIST)3 )
    {
      v8 = &FOLDERTYPEID_Music;
    }
    else
    {
      if ( ppidl != (LPITEMIDLIST)6 )
        return -2147467259;
      v8 = &FOLDERTYPEID_Documents;
    }
    *(_DWORD *)&v3->mkid.cb = v8->Data1;
    p_Data2 = &v8->Data2;
    v9 = (_DWORD *)((char *)&v3[1].mkid.cb + 1);
    *v9 = *(_DWORD *)p_Data2;
    p_Data2 += 2;
    *++v9 = *(_DWORD *)p_Data2;
    v9[1] = *((_DWORD *)p_Data2 + 1);
  }
  return Str;
}
