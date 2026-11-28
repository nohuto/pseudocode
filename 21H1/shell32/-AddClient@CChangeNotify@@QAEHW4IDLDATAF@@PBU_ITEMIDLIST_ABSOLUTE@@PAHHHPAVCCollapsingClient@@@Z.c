/*
 * XREFs of ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLData@@@@QAEHXZ @ 0x699451D2 (-Step@-$CLinkedWalk@VCIDLData@@@@QAEHXZ.c)
 *     ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225 (-_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Create@CIDLTree@@SGJPAPAV1@@Z @ 0x699649FE (-Create@CIDLTree@@SGJPAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QAEXXZ @ 0x69AAF26E (-Delete@-$CLinkedWalk@VCIDLData@@@@QAEXXZ.c)
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 *     ?_BindToFolder@CIDLNode@@IAEJPBU_ITEMID_CHILD@@PAPAUIShellFolder@@@Z @ 0x69AB1159 (-_BindToFolder@CIDLNode@@IAEJPBU_ITEMID_CHILD@@PAPAUIShellFolder@@@Z.c)
 */

int __thiscall CChangeNotify::AddClient(
        CIDLNode **this,
        IUnknown_vtbl *a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        void *a4,
        int a5,
        int a6,
        IUnknown_vtbl *a7)
{
  struct _ITEMIDLIST_ABSOLUTE *v7; // edx
  CIDLNode *v9; // ecx
  CIDLNode **v10; // ebx
  IUnknown *v11; // esi
  IUnknown_vtbl **v12; // ecx
  IUnknown *v13; // edi
  IUnknown_vtbl *v14; // esi
  CIDLNode *QueryInterface; // ecx
  int v16; // eax
  IUnknown_vtbl *v17; // ebx
  HRESULT v18; // edi
  IUnknown *v19; // edi
  IUnknown_vtbl *v20; // eax
  int IDList; // ebx
  void *v22; // eax
  int v23; // edi
  struct IShellItemArray *v24; // edi
  unsigned int v25; // ebx
  struct CIDLNode *v26; // eax
  _DWORD *v27; // eax
  struct CIDLNode *v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // esi
  CIDLNode **v32; // ebx
  int v33; // eax
  struct IShellItemArray *v34; // esi
  _DWORD *v35; // ebx
  int v36; // edi
  struct IShellItem *v37; // ecx
  struct IShellFolder **p_Release; // [esp-4h] [ebp-7Ch]
  struct CIDLTree **v40; // [esp+0h] [ebp-78h]
  struct _ITEMIDLIST_ABSOLUTE **v41; // [esp+4h] [ebp-74h]
  char *v42; // [esp+Ch] [ebp-6Ch] BYREF
  int v43; // [esp+10h] [ebp-68h]
  struct _ITEMIDLIST_ABSOLUTE *v44; // [esp+14h] [ebp-64h]
  CChangeNotify *v45; // [esp+18h] [ebp-60h]
  CIDLNode **v46; // [esp+1Ch] [ebp-5Ch]
  struct CIDLNode *v47; // [esp+20h] [ebp-58h] BYREF
  struct CIDLNode *v48; // [esp+24h] [ebp-54h] BYREF
  struct CIDLNode *v49; // [esp+28h] [ebp-50h] BYREF
  struct IUnknown v50; // [esp+2Ch] [ebp-4Ch] BYREF
  void *v51; // [esp+30h] [ebp-48h] BYREF
  void *v52; // [esp+34h] [ebp-44h] BYREF
  void *v53; // [esp+38h] [ebp-40h] BYREF
  void *v54; // [esp+3Ch] [ebp-3Ch] BYREF
  void *Release; // [esp+40h] [ebp-38h] BYREF
  IUnknown *ppunk; // [esp+44h] [ebp-34h] BYREF
  struct IShellItemArray *v57; // [esp+48h] [ebp-30h] BYREF
  void *ppv; // [esp+4Ch] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+50h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+54h] [ebp-24h] BYREF
  int v61; // [esp+58h] [ebp-20h] BYREF
  int v62; // [esp+5Ch] [ebp-1Ch] BYREF
  unsigned int v63; // [esp+60h] [ebp-18h]
  struct CIDLNode *v64; // [esp+64h] [ebp-14h] BYREF
  char *v65; // [esp+68h] [ebp-10h] BYREF
  int v66; // [esp+6Ch] [ebp-Ch]
  HDPA hdpa; // [esp+70h] [ebp-8h] BYREF

  v7 = a3;
  v54 = a4;
  v9 = this[5];
  v10 = this + 5;
  v45 = (CChangeNotify *)this;
  v44 = a3;
  v46 = this + 5;
  if ( !v9 )
  {
    CIDLTree::Create(v40);
    v9 = *v10;
    v7 = v44;
    if ( !*v10 )
      return 0;
  }
  if ( CIDLNode::GetNode(v9, 1, v7, (struct CIDLNode **)&punk, 0) < 0 )
    return 0;
  v11 = punk;
  if ( ((unsigned int)a2 & 0x10000001) == 0x10000001 )
  {
    punk[6].__vftable = a7;
    goto LABEL_8;
  }
  v12 = (IUnknown_vtbl **)operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v12 )
    return 0;
  *v12 = 0;
  v12[1] = a2;
  v12[2] = a7;
  *v12 = v11[5].__vftable;
  v11[5].__vftable = (IUnknown_vtbl *)v12;
LABEL_8:
  v13 = punk;
  ppv = 0;
  v14 = punk[3].__vftable;
  if ( v14 )
  {
    if ( !v14->Release )
    {
      QueryInterface = (CIDLNode *)v14[1].QueryInterface;
      p_Release = (struct IShellFolder **)&v14->Release;
      if ( QueryInterface )
        v16 = CIDLNode::_BindToFolder(QueryInterface, (const struct _ITEMID_CHILD *)v14->AddRef, p_Release);
      else
        v16 = STORAGE_SHGetDesktopFolderWorker(p_Release);
      if ( v16 < 0 )
        goto LABEL_101;
      ++v14->QueryInterface;
      v14 = v13[3].__vftable;
    }
    v17 = v13[1].__vftable;
    Release = v14->Release;
    if ( (int)CShellItem_CreateInstance(0, &_GUID_b3a4b685_b685_4805_99d9_5dead2873236, &punk) < 0 )
      goto LABEL_101;
    v18 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, void *, IUnknown_vtbl *))punk->__vftable[1].QueryInterface)(
            punk->__vftable[1].QueryInterface,
            punk,
            0,
            Release,
            v17);
    if ( v18 >= 0 )
      v18 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
              punk->QueryInterface,
              punk,
              &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &ppv);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  else
  {
    v18 = SHCreateItemFromIDList(&c_idlDesktop, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  }
  if ( v18 >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v45, (struct IShellItem *)ppv, 1);
    if ( a6 )
    {
      ppunk = 0;
      IUnknown_Set(&ppunk, (IUnknown *)ppv);
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(
             ppunk->__vftable[1].AddRef,
             ppunk,
             &punk) < 0 )
        goto LABEL_100;
      while ( 1 )
      {
        v19 = punk;
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int *))punk->__vftable[2].QueryInterface)(
          punk->__vftable[2].QueryInterface,
          punk,
          0x20000000,
          &v62);
        if ( !v62
          || ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))v19->__vftable[1].QueryInterface)(
               v19->__vftable[1].QueryInterface,
               v19,
               0,
               &BHID_SFObject,
               &_GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
               &Release) < 0 )
        {
          goto LABEL_99;
        }
        v20 = v19->__vftable;
        pv = 0;
        if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))v20->QueryInterface)(
               v20->QueryInterface,
               v19,
               &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
               &v53) < 0 )
        {
          if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))v19->QueryInterface)(
                 v19->QueryInterface,
                 v19,
                 &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                 &v52) < 0 )
          {
            if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))v19->QueryInterface)(
                   v19->QueryInterface,
                   v19,
                   &_GUID_0000010e_0000_0000_c000_000000000046,
                   &v51) < 0 )
              goto LABEL_35;
            IDList = DataObj_GetIDList((struct IDataObject *)&pv, (enum DATAOBJ_GET_ITEM_FLAGS)v40, v41);
            v22 = v51;
          }
          else
          {
            IDList = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v52 + 20))(
                       *(_DWORD *)(*(_DWORD *)v52 + 20),
                       v52,
                       &pv);
            if ( IDList >= 0 && !pv )
              IDList = -2147024894;
            v22 = v52;
          }
        }
        else
        {
          IDList = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v53 + 20))(
                     *(_DWORD *)(*(_DWORD *)v53 + 20),
                     v53,
                     &pv);
          v22 = v53;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
        if ( IDList < 0 )
        {
LABEL_35:
          if ( _GetItemFromObjectWorker(&v50, (const struct _GUID *)v40, (void **)v41) < 0 )
            goto LABEL_98;
          v23 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, LPVOID *))v50.QueryInterface + 5))(
                  *((_DWORD *)v50.QueryInterface + 5),
                  v50.__vftable,
                  &pv);
          (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v50.QueryInterface + 2))(
            *((_DWORD *)v50.QueryInterface + 2),
            v50.__vftable);
          if ( v23 < 0 )
            goto LABEL_98;
        }
        v24 = 0;
        v25 = 268435457;
        if ( CIDLNode::GetNode(
               *((CIDLNode **)v45 + 5),
               0,
               (const struct _ITEMIDLIST_RELATIVE *)pv,
               &v49,
               (enum IDLDATAF *)&v61) >= 0
          && (v61 & 0x10000001) != 0 )
        {
          v26 = v49;
          v25 = v61 & 1 | 0x10000000;
        }
        else
        {
          v26 = 0;
          v49 = 0;
        }
        if ( !v26 )
          goto LABEL_86;
        v64 = v26;
        v63 = v25;
        hdpa = 0;
        v65 = (char *)v26 + 20;
        v66 = 0;
        while ( 1 )
        {
          if ( (v25 & 0xF) == 0 && (v25 & 0x10000001) != 0x10000001 )
          {
LABEL_67:
            v31 = -2147467259;
            goto LABEL_70;
          }
          if ( (v25 & 0x10000001) == 0x10000001 )
            break;
          if ( CLinkedWalk<CIDLData>::Step(&v65) )
          {
            if ( v66 )
              v27 = (_DWORD *)(v66 + 4);
            else
              v27 = 0;
            v25 = v63;
            if ( (v63 & *v27) != 0 )
            {
              v24 = (struct IShellItemArray *)v27[1];
              goto LABEL_69;
            }
          }
          else
          {
            v25 = v63;
            if ( (v63 & 7) != 0 )
            {
              v28 = (struct CIDLNode *)*((_DWORD *)v64 + 3);
              v64 = v28;
              if ( !v28 )
              {
                v25 = v63 & 0xFFFFFFF8;
                v63 = v25;
                if ( (v25 & 8) != 0 )
                {
                  v29 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v64);
                  v25 = v63;
                  if ( !v29 )
                  {
                    v66 = 0;
                    v65 = (char *)v64 + 20;
                  }
                }
                goto LABEL_66;
              }
              v66 = 0;
              v65 = (char *)v28 + 20;
              if ( (v63 & 1) != 0 )
              {
                v25 = v63 & 0xFFFFFFFE;
LABEL_65:
                v63 = v25;
                goto LABEL_66;
              }
              if ( (v63 & 3) != 0 )
              {
                v25 = v63 & 0xFFFFFFFC;
                goto LABEL_65;
              }
            }
            else if ( (v63 & 8) != 0 )
            {
              v30 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v64);
              v25 = v63;
              if ( v30 )
              {
                v25 = v63 & 0xFFFFFFF7;
                goto LABEL_65;
              }
              v66 = 0;
              v65 = (char *)v64 + 20;
            }
          }
LABEL_66:
          if ( !v64 )
            goto LABEL_67;
        }
        v24 = (struct IShellItemArray *)*((_DWORD *)v64 + 6);
LABEL_69:
        v31 = 0;
LABEL_70:
        if ( hdpa )
        {
          DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
          DPA_Destroy(0);
        }
        if ( v31 < 0 || !v24 )
        {
LABEL_86:
          v32 = v46;
          goto LABEL_87;
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v24->lpVtbl->AddRef)(
          v24->lpVtbl->AddRef,
          v24);
        v32 = v46;
        if ( CIDLNode::GetNode(*v46, 0, (const struct _ITEMIDLIST_RELATIVE *)pv, &v48, 0) >= 0 )
        {
          if ( v24 == *((struct IShellItemArray **)v48 + 6) )
          {
            *((_DWORD *)v48 + 6) = 0;
            goto LABEL_85;
          }
          v43 = 0;
          v42 = (char *)v48 + 20;
          if ( CLinkedWalk<CIDLData>::Step(&v42) )
          {
            while ( 1 )
            {
              v33 = v43 ? v43 + 4 : 0;
              if ( *(struct IShellItemArray **)(v33 + 4) == v24 )
                break;
              if ( !CLinkedWalk<CIDLData>::Step(&v42) )
                goto LABEL_87;
            }
            CLinkedWalk<CIDLData>::Delete(&v42);
LABEL_85:
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v24->lpVtbl->Release)(
              v24->lpVtbl->Release,
              v24);
          }
        }
LABEL_87:
        if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellItemArray **))(*(_DWORD *)Release + 12))(
               *(_DWORD *)(*(_DWORD *)Release + 12),
               Release,
               &v57) < 0 )
          CShellItemArray_CreateInstance(0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v57);
        v34 = v57;
        if ( v57 )
        {
          if ( CIDLNode::GetNode(*v32, 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v47, 0) >= 0 )
          {
            *((_DWORD *)v47 + 6) = v34;
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v57->lpVtbl->AddRef)(
              v57->lpVtbl->AddRef,
              v57);
          }
          CChangeNotify::_UpdateAliases(v45, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v24, v57);
          v34 = v57;
        }
        v57 = 0;
        if ( v34 )
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v34->lpVtbl->Release)(
            v34->lpVtbl->Release,
            v34);
        if ( v24 )
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v24->lpVtbl->Release)(
            v24->lpVtbl->Release,
            v24);
        CoTaskMemFree(pv);
LABEL_98:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Release + 8))(*(_DWORD *)(*(_DWORD *)Release + 8), Release);
LABEL_99:
        IUnknown_Set(&ppunk, punk);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(
               ppunk->__vftable[1].AddRef,
               ppunk,
               &punk) < 0 )
        {
LABEL_100:
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(
            ppunk->Release,
            ppunk);
          break;
        }
      }
    }
  }
LABEL_101:
  v35 = v54;
  if ( !v54 )
  {
LABEL_111:
    v37 = (struct IShellItem *)ppv;
    goto LABEL_112;
  }
  v36 = 0;
  if ( !v44 )
  {
LABEL_107:
    v37 = (struct IShellItem *)ppv;
    goto LABEL_108;
  }
  v37 = (struct IShellItem *)ppv;
  if ( ppv )
  {
    if ( *(_DWORD *)v54 )
    {
LABEL_110:
      *v35 = CChangeNotify::AddInterruptSource(v45, v44, a5, v37) >= 0;
      goto LABEL_111;
    }
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_SFViewObject,
           &_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v54) >= 0 )
    {
      v36 = 1;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v54 + 8))(*(_DWORD *)(*(_DWORD *)v54 + 8), v54);
    }
    goto LABEL_107;
  }
LABEL_108:
  if ( *v35 || v36 )
    goto LABEL_110;
LABEL_112:
  ppv = 0;
  if ( v37 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v37->lpVtbl->Release)(
      v37->lpVtbl->Release,
      v37);
  return 1;
}
