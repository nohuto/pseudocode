/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z @ 0x698C8511 (-CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z.c)
 *     ?_FindTask@@YGPBUUICOMMAND_DEF@@ABU_GUID@@@Z @ 0x698C8575 (-_FindTask@@YGPBUUICOMMAND_DEF@@ABU_GUID@@@Z.c)
 *     ?Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z @ 0x698C85B7 (-Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AAE_NXZ @ 0x6998FEB8 (-DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AAE_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 *     ?CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z @ 0x69A97C28 (-CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C (-_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z.c)
 *     _COpenOnlineExplorerCommand_CreateInstance@12 @ 0x69AA01C0 (_COpenOnlineExplorerCommand_CreateInstance@12.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YGJPAUIEnumAssocHandlers@@AAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x69BA5007 (-PopulateSortedListFromIEnumAssocHandlers@@YGJPAUIEnumAssocHandlers@@AAV-$CDPA@UIAssocHandler@@V.c)
 */

int __stdcall CSingleItemSplitDefaultCommand::EnumSubCommands(IUnknown_vtbl *this, struct IEnumUICommand **a2)
{
  int v2; // ebx
  ULONG (__cdecl **p_AddRef)(IUnknown *__hidden); // eax
  int (__thiscall *v4)(_DWORD, HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), _DWORD, const GUID *, GUID *, void **); // ecx
  int PtrCount; // eax
  struct _DPA *v6; // edi
  char v7; // dl
  void *v8; // eax
  struct IUnknown ***v9; // esi
  int *v10; // eax
  int v11; // ecx
  IUnknown_vtbl *v12; // esi
  int v13; // ecx
  int v14; // eax
  int (**Task)[4]; // eax
  int v16; // ecx
  const struct _GUID *v17; // ebx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // eax
  INT_PTR v22; // [esp-4h] [ebp-4Ch]
  const struct _GUID *v23; // [esp+0h] [ebp-48h]
  const struct _GUID *v24; // [esp+0h] [ebp-48h]
  struct IUICommand **v25; // [esp+4h] [ebp-44h]
  void **v26; // [esp+4h] [ebp-44h]
  void **v27; // [esp+4h] [ebp-44h]
  void **v28; // [esp+14h] [ebp-34h]
  bool v29; // [esp+1Bh] [ebp-2Dh]
  HDPA hdpa; // [esp+1Ch] [ebp-2Ch] BYREF
  HDPA v31; // [esp+20h] [ebp-28h] BYREF
  void *v32; // [esp+24h] [ebp-24h] BYREF
  void *ppv; // [esp+28h] [ebp-20h] BYREF
  void *p; // [esp+2Ch] [ebp-1Ch] BYREF
  struct IUnknown i; // [esp+30h] [ebp-18h] BYREF
  void *i_4[4]; // [esp+34h] [ebp-14h] BYREF
  int v37; // [esp+44h] [ebp-4h]

  v2 = 0;
  i.__vftable = this;
  *a2 = 0;
  p_AddRef = &this[2].AddRef;
  v28 = (void **)&this[2].AddRef;
  if ( this[2].AddRef )
    goto LABEL_54;
  v4 = *(int (__thiscall **)(_DWORD, HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this[2].QueryInterface + 12);
  v2 = v4(v4, this[2].QueryInterface, 0, &BHID_EnumAssocHandlers, &_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da, &v32);
  if ( v2 >= 0 )
  {
    hdpa = 0;
    v37 = 0;
    v2 = PopulateSortedListFromIEnumAssocHandlers(v32, &hdpa);
    if ( v2 < 0 )
    {
      v6 = hdpa;
      goto LABEL_50;
    }
    v31 = 0;
    p = (void *)1;
    LOBYTE(v37) = 1;
    CSingleItemSplitDefaultCommand::DefaultAssociationIsCloudBackedFile((CSingleItemSplitDefaultCommand *)&this[-1].AddRef);
    PtrCount = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(&hdpa);
    v6 = hdpa;
    if ( v7 )
    {
      v29 = PtrCount > 0;
      v8 = (void *)CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&v31, PtrCount + 1);
      v9 = (struct IUnknown ***)v31;
      if ( v31 )
      {
        v2 = 0;
        i_4[0] = 0;
        v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)i_4);
        if ( (int)COpenOnlineExplorerCommand_CreateInstance(
                    i.__vftable[-1].Release,
                    &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                    v10) >= 0
          && CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&v31, i_4[0], v11) >= 0 )
        {
          i_4[0] = 0;
        }
        Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)i_4);
      }
      else
      {
        v2 = -2147024882;
      }
      LOBYTE(v8) = v29;
      p = v8;
    }
    else
    {
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&v31, PtrCount);
      v9 = (struct IUnknown ***)v31;
      if ( v31 )
        goto LABEL_15;
      v2 = -2147024882;
    }
    if ( v2 < 0 )
    {
LABEL_45:
      if ( v6 )
      {
        DPA_DestroyCallback(
          v6,
          CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
          0);
        v6 = 0;
        hdpa = 0;
      }
      LOBYTE(v37) = 0;
      if ( v9 )
        CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&v31);
LABEL_50:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
      v37 = -1;
      if ( v6 )
        CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
      if ( v2 >= 0 )
      {
        p_AddRef = &this[2].AddRef;
LABEL_54:
        (*(void (__thiscall **)(_DWORD, ULONG (__cdecl *)(IUnknown *__hidden)))(*(_DWORD *)*p_AddRef + 20))(
          *(_DWORD *)(*(_DWORD *)*p_AddRef + 20),
          *p_AddRef);
        *a2 = (struct IEnumUICommand *)*v28;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*v28 + 4))(*(_DWORD *)(*(_DWORD *)*v28 + 4), *v28);
        return v2;
      }
      return v2;
    }
LABEL_15:
    i.__vftable = 0;
    if ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(&hdpa) > 0 )
    {
      v12 = i.__vftable;
      do
      {
        LODWORD(v22) = v12;
        g_pfn_DPA_GetPtr(v6, v22);
        if ( _CreateOpenWithUICommand((struct IAssocHandler *)HIDWORD(v22), v25) >= 0 )
        {
          if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&v31, i_4[0], v13) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)i_4[0] + 4))(*(_DWORD *)(*(_DWORD *)i_4[0] + 4), i_4[0]);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)i_4[0] + 8))(*(_DWORD *)(*(_DWORD *)i_4[0] + 8), i_4[0]);
        }
        v12 = (IUnknown_vtbl *)((char *)v12 + 1);
      }
      while ( (int)v12 < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(&hdpa) );
      v9 = (struct IUnknown ***)v31;
    }
    if ( v9 )
      v14 = (int)*v9;
    else
      v14 = 0;
    if ( v14 <= 0 )
    {
      v2 = -2147467259;
    }
    else
    {
      Task = _FindTask();
      v2 = CreateExplorerCommandFromDef(
             (int)Task,
             &i,
             (void **)&i.__vftable,
             (const struct _GUID *)HIDWORD(v22),
             (void **)v25);
      if ( v2 >= 0 )
      {
        i_4[0] = (void *)CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&v31, i.__vftable, v16);
        if ( (int)i_4[0] >= 0 )
        {
          v17 = (const struct _GUID *)*((_DWORD *)i.QueryInterface + 1);
          ((void (__thiscall *)(const struct _GUID *, IUnknown_vtbl *))v17)(v17, i.__vftable);
          if ( (_BYTE)p && CreateOpenWithStoreCommand(&p, v17) >= 0 )
          {
            if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&v31, p, v18) >= 0 )
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
          }
          i_4[0] = (void *)Create_IUICommandEx(
                             (const struct tagWVTASKITEM *)&off_6980EF40,
                             0,
                             0,
                             0,
                             &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                             &ppv,
                             v23,
                             v26);
          if ( (int)i_4[0] >= 0 )
          {
            i_4[0] = (void *)CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&v31, ppv, v19);
            if ( (int)i_4[0] >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 4))(*(_DWORD *)(*(_DWORD *)ppv + 4), ppv);
              if ( v9 )
                v20 = (unsigned int)*v9;
              else
                v20 = 0;
              i_4[0] = (void *)Create_IEnumUICommandWithArray(
                                 0,
                                 0,
                                 0,
                                 v9[1],
                                 v20,
                                 (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                 v28,
                                 v24,
                                 v27);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
        (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))i.QueryInterface + 2))(
          *((_DWORD *)i.QueryInterface + 2),
          i.__vftable);
        v2 = (int)i_4[0];
      }
    }
    if ( v9 )
    {
      DPA_DestroyCallback(
        (HDPA)v9,
        CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
        0);
      v9 = 0;
      v31 = 0;
    }
    goto LABEL_45;
  }
  return v2;
}
