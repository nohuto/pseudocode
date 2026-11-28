/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IAEJH@Z @ 0x6994516C (-_RemoveData@CIDLNode@@IAEJH@Z.c)
 *     ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225 (-_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IShellItem *a2, int a3)
{
  struct IShellItemVtbl *lpVtbl; // eax
  int IDList; // ebx
  void *v5; // eax
  int v6; // edi
  CIDLNode **v7; // ebx
  struct IShellItemArray *v8; // edi
  CIDLNode *v9; // ecx
  int v10; // esi
  struct _ITEMIDLIST_ABSOLUTE **v11; // ecx
  struct CIDLNode *v12; // eax
  int v13; // esi
  int v14; // eax
  struct IShellItemArray *v15; // esi
  const struct _GUID *v16; // [esp+0h] [ebp-40h]
  void **v17; // [esp+4h] [ebp-3Ch]
  void *v18; // [esp+Ch] [ebp-34h] BYREF
  CIDLNode *v19; // [esp+10h] [ebp-30h] BYREF
  struct CIDLNode *v20; // [esp+14h] [ebp-2Ch] BYREF
  struct IShellItemArray *v21; // [esp+18h] [ebp-28h] BYREF
  struct IShellItemArray *v22; // [esp+1Ch] [ebp-24h] BYREF
  LPVOID pv; // [esp+20h] [ebp-20h] BYREF
  _DWORD v24[4]; // [esp+24h] [ebp-1Ch] BYREF
  HDPA hdpa; // [esp+34h] [ebp-Ch]
  struct IUnknown v26; // [esp+38h] [ebp-8h] BYREF

  v19 = this;
  ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, struct IUnknown *))a2->lpVtbl->GetAttributes)(
    a2->lpVtbl->GetAttributes,
    a2,
    0x20000000,
    &v26);
  if ( v26.__vftable
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
         a2->lpVtbl->BindToHandler,
         a2,
         0,
         &BHID_SFObject,
         &_GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v18) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    pv = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct IShellItemArray **))lpVtbl->QueryInterface)(
           lpVtbl->QueryInterface,
           a2,
           &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v22) < 0 )
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
             a2->lpVtbl->QueryInterface,
             a2,
             &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v21) < 0 )
      {
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct CIDLNode **))a2->lpVtbl->QueryInterface)(
               a2->lpVtbl->QueryInterface,
               a2,
               &_GUID_0000010e_0000_0000_c000_000000000046,
               &v20) < 0 )
        {
LABEL_14:
          if ( _GetItemFromObjectWorker(&v26, v16, v17) < 0
            || (v6 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, LPVOID *))v26.QueryInterface + 5))(
                       *((_DWORD *)v26.QueryInterface + 5),
                       v26.__vftable,
                       &pv),
                (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v26.QueryInterface + 2))(
                  *((_DWORD *)v26.QueryInterface + 2),
                  v26.__vftable),
                v6 < 0) )
          {
LABEL_43:
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            return;
          }
LABEL_16:
          v7 = (CIDLNode **)v19;
          v8 = 0;
          v9 = (CIDLNode *)*((_DWORD *)v19 + 5);
          v10 = 268435457;
          v21 = 0;
          if ( CIDLNode::GetNode(v9, 0, (const struct _ITEMIDLIST_RELATIVE *)pv, &v20, (enum IDLDATAF *)&v26) >= 0
            && ((unsigned int)v26.__vftable & 0x10000001) != 0 )
          {
            v12 = v20;
            v10 = (int)v26.__vftable & 1 | 0x10000000;
          }
          else
          {
            v12 = 0;
            v20 = 0;
          }
          if ( v12 )
          {
            v24[1] = v12;
            v24[0] = v10;
            v24[2] = (char *)v12 + 20;
            hdpa = 0;
            v24[3] = 0;
            v13 = CIDLMatchMany::Next((CIDLMatchMany *)v24, (int *)&v21, v11);
            if ( hdpa )
            {
              DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
              DPA_Destroy(0);
            }
            v8 = v21;
            if ( v13 < 0 )
            {
LABEL_30:
              if ( v8 )
                goto LABEL_32;
              goto LABEL_31;
            }
            if ( v21 )
            {
              ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v21->lpVtbl->AddRef)(
                v21->lpVtbl->AddRef,
                v21);
              if ( CIDLNode::GetNode(v7[5], 0, (const struct _ITEMIDLIST_RELATIVE *)pv, &v19, 0) < 0 )
                v14 = -2147418113;
              else
                v14 = CIDLNode::_RemoveData(v19, (int)v8);
              if ( v14 >= 0 )
                ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v8->lpVtbl->Release)(
                  v8->lpVtbl->Release,
                  v8);
              goto LABEL_30;
            }
          }
LABEL_31:
          if ( !a3 )
          {
LABEL_40:
            if ( v8 )
              ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v8->lpVtbl->Release)(
                v8->lpVtbl->Release,
                v8);
            CoTaskMemFree(pv);
            goto LABEL_43;
          }
LABEL_32:
          if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellItemArray **))(*(_DWORD *)v18 + 12))(
                 *(_DWORD *)(*(_DWORD *)v18 + 12),
                 v18,
                 &v22) < 0 )
            CShellItemArray_CreateInstance(0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v22);
          v15 = v22;
          if ( v22 )
          {
            if ( CIDLNode::GetNode(v7[5], 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v19, 0) >= 0 )
            {
              *((_DWORD *)v19 + 6) = v15;
              ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v22->lpVtbl->AddRef)(
                v22->lpVtbl->AddRef,
                v22);
            }
            CChangeNotify::_UpdateAliases((CChangeNotify *)v7, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v8, v22);
            v15 = v22;
          }
          v22 = 0;
          if ( v15 )
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v15->lpVtbl->Release)(
              v15->lpVtbl->Release,
              v15);
          goto LABEL_40;
        }
        IDList = DataObj_GetIDList(
                   (struct IDataObject *)&pv,
                   (enum DATAOBJ_GET_ITEM_FLAGS)v16,
                   (struct _ITEMIDLIST_ABSOLUTE **)v17);
        v5 = v20;
      }
      else
      {
        IDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, const PROPERTYKEY *const, const IID *const, void **), struct IShellItemArray *, LPVOID *))v21->lpVtbl->GetPropertyDescriptionList)(
                   v21->lpVtbl->GetPropertyDescriptionList,
                   v21,
                   &pv);
        if ( IDList >= 0 && !pv )
          IDList = -2147024894;
        v5 = v21;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    else
    {
      IDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, const PROPERTYKEY *const, const IID *const, void **), struct IShellItemArray *, LPVOID *))v22->lpVtbl->GetPropertyDescriptionList)(
                 v22->lpVtbl->GetPropertyDescriptionList,
                 v22,
                 &pv);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v22->lpVtbl->Release)(
        v22->lpVtbl->Release,
        v22);
    }
    if ( IDList >= 0 )
      goto LABEL_16;
    goto LABEL_14;
  }
}
