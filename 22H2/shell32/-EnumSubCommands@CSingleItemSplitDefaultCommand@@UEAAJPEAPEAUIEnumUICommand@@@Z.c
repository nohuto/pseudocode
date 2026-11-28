/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18027E360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x180107184 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x180107210 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x180107458 (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180270ED8 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     CreateInstance_COpenOnlineExplorerCommand_ @ 0x18027BEC4 (CreateInstance_COpenOnlineExplorerCommand_.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x18027D920 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AEAA_NXZ @ 0x18027DE40 (-DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AEAA_NXZ.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x1802838A4 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803D1F54 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands(
        CSingleItemSplitDefaultCommand *this,
        struct IEnumUICommand **a2)
{
  int IEnumUICommandWithArray; // esi
  void **ppv; // r15
  bool v6; // r14
  bool IsCloudBackedFile; // al
  struct _DPA *v8; // rbx
  int v9; // eax
  int v10; // edx
  struct IUnknown ***v11; // rdi
  int appended; // eax
  struct IUICommand *v13; // rcx
  int v14; // edx
  int i; // esi
  int v16; // eax
  struct IAssocHandler *Ptr; // rax
  int v18; // eax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v20; // r8
  unsigned int v21; // eax
  HDPA v23; // [rsp+40h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-38h] BYREF
  struct IUICommand *v25; // [rsp+50h] [rbp-30h] BYREF
  void *v26; // [rsp+58h] [rbp-28h] BYREF
  void *v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  IEnumUICommandWithArray = 0;
  ppv = (void **)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
LABEL_63:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 40LL))(*ppv);
    *a2 = (struct IEnumUICommand *)*ppv;
    (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 8LL))(*ppv);
    return (unsigned int)IEnumUICommandWithArray;
  }
  IEnumUICommandWithArray = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 6) + 24LL))(
                              *((_QWORD *)this + 6),
                              0LL,
                              &BHID_EnumAssocHandlers,
                              &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
                              &v28);
  if ( IEnumUICommandWithArray >= 0 )
  {
    hdpa = 0LL;
    IEnumUICommandWithArray = PopulateSortedListFromIEnumAssocHandlers(v28, &hdpa);
    if ( IEnumUICommandWithArray < 0 )
    {
      v8 = hdpa;
      goto LABEL_60;
    }
    v23 = 0LL;
    v6 = 1;
    IsCloudBackedFile = CSingleItemSplitDefaultCommand::DefaultAssociationIsCloudBackedFile((CSingleItemSplitDefaultCommand *)((char *)this - 16));
    v8 = hdpa;
    if ( IsCloudBackedFile )
    {
      if ( hdpa )
        v9 = *(_DWORD *)hdpa;
      else
        v9 = 0;
      v6 = v9 > 0;
      if ( hdpa )
        v10 = *(_DWORD *)hdpa;
      else
        v10 = 0;
      CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v23, v10 + 1);
      v11 = (struct IUnknown ***)v23;
      if ( v23 )
      {
        IEnumUICommandWithArray = 0;
        v25 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        if ( (int)CreateInstance_COpenOnlineExplorerCommand_((__int64)&GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, &v25) >= 0 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       &v23,
                       v25);
          v13 = v25;
          if ( appended >= 0 )
            v13 = 0LL;
          v25 = v13;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
LABEL_22:
        if ( IEnumUICommandWithArray < 0 )
        {
LABEL_55:
          if ( v8 )
          {
            g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
            v8 = 0LL;
            hdpa = 0LL;
          }
          if ( v11 )
          {
            g_pfn_DPA_DestroyCallback((HDPA)v11, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
LABEL_60:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          if ( v8 )
          {
            g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
          if ( IEnumUICommandWithArray >= 0 )
            goto LABEL_63;
          return (unsigned int)IEnumUICommandWithArray;
        }
LABEL_23:
        for ( i = 0; ; ++i )
        {
          v16 = v8 ? *(_DWORD *)v8 : 0;
          if ( i >= v16 )
            break;
          Ptr = (struct IAssocHandler *)g_pfn_DPA_GetPtr(v8, i);
          if ( (int)_CreateOpenWithUICommand(Ptr, &v25) >= 0 )
          {
            if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                        &v23,
                        v25) >= 0 )
              (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 8LL))(v25);
            (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        if ( v11 )
          v18 = *(_DWORD *)v11;
        else
          v18 = 0;
        if ( v18 <= 0 )
        {
          IEnumUICommandWithArray = -2147467259;
        }
        else
        {
          Task = _FindTask(&UICID_Separator);
          IEnumUICommandWithArray = CreateExplorerCommandFromDef(0LL, Task, v20, &v27);
          if ( IEnumUICommandWithArray >= 0 )
          {
            IEnumUICommandWithArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                        &v23,
                                        v27);
            if ( IEnumUICommandWithArray >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
              if ( v6 && (int)CreateOpenWithStoreCommand(&v25) >= 0 )
              {
                if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            &v23,
                            v25) >= 0 )
                  (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 8LL))(v25);
                (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 16LL))(v25);
              }
              IEnumUICommandWithArray = Create_IUICommandEx(
                                          0LL,
                                          (const struct tagWVTASKITEM *)&off_1805C8B50,
                                          0LL,
                                          0,
                                          &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                          &v26);
              if ( IEnumUICommandWithArray >= 0 )
              {
                IEnumUICommandWithArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                            &v23,
                                            v26);
                if ( IEnumUICommandWithArray >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 8LL))(v26);
                  if ( v11 )
                    v21 = *(_DWORD *)v11;
                  else
                    v21 = 0;
                  IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                              0LL,
                                              0LL,
                                              0,
                                              v11[1],
                                              v21,
                                              &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                              ppv);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
        if ( v11 )
        {
          g_pfn_DPA_DestroyCallback((HDPA)v11, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
          v11 = 0LL;
        }
        goto LABEL_55;
      }
    }
    else
    {
      if ( hdpa )
        v14 = *(_DWORD *)hdpa;
      else
        v14 = 0;
      CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v23, v14);
      v11 = (struct IUnknown ***)v23;
      if ( v23 )
        goto LABEL_23;
    }
    IEnumUICommandWithArray = -2147024882;
    goto LABEL_22;
  }
  return (unsigned int)IEnumUICommandWithArray;
}
