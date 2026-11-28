/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180481468
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18047E420 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180053630 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800D6268 (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_SetPtr @ 0x18010FC50 (DPA_SetPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802B3278 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802B32D4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x180459514 (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x18047ECD8 (-ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIProper.c)
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x18047ED6C (-NextItemBatch@CEnumLock@@QEAAJPEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18047F090 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18047F414 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x1804802D0 (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x180480AFC (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804818C4 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x180481FD8 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x180482260 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1804822C0 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804823E8 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180482534 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // r12
  int started; // r14d
  int v6; // esi
  unsigned int *v7; // rdi
  int v8; // eax
  CEventResult *v9; // rbx
  int v10; // eax
  struct _DPA *v11; // rbx
  int v12; // r13d
  int i; // r12d
  HDSA *v14; // rcx
  unsigned int v15; // r8d
  int ShouldPostBatch; // eax
  unsigned int v17; // eax
  int v18; // ecx
  int *v19; // rax
  int v20; // ecx
  int *v21; // rcx
  int v22; // edx
  _BYTE *v24; // [rsp+20h] [rbp-49h]
  struct _DSA *v25; // [rsp+30h] [rbp-39h] BYREF
  struct _DSA *v26; // [rsp+38h] [rbp-31h] BYREF
  unsigned int TickCount; // [rsp+40h] [rbp-29h]
  int v28; // [rsp+44h] [rbp-25h] BYREF
  struct IShellFolder2 *v29; // [rsp+48h] [rbp-21h]
  HDPA hdpa; // [rsp+50h] [rbp-19h] BYREF
  int v31; // [rsp+58h] [rbp-11h]
  CEventResult *v32; // [rsp+60h] [rbp-9h] BYREF
  CEnumLock *v33; // [rsp+68h] [rbp-1h] BYREF
  void *p; // [rsp+70h] [rbp+7h] BYREF
  struct IItemStoreOwner *v35; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v36[8]; // [rsp+80h] [rbp+17h] BYREF

  v31 = a3;
  v3 = a2;
  v29 = a2;
  CEnumTask::_EmptyViewForIncrEnum(this);
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v35);
  v6 = 0;
  if ( started < 0 )
    return (unsigned int)started;
  started = CEnumTask::_StartEnumThread(this, &v32, &v33);
  if ( started < 0 )
    goto LABEL_61;
  TickCount = 0;
  v7 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v8 = 0;
  v28 = 0;
  while ( 2 )
  {
    v9 = v32;
    if ( v8 )
      goto LABEL_47;
    WaitForSingleObject(*((HANDLE *)v32 + 1), *((_DWORD *)this + 38));
    started = CEnumTask::_ShouldQuit(this);
    if ( started < 0 )
      goto LABEL_47;
    hdpa = 0LL;
    do
    {
      v10 = CEnumLock::NextItemBatch((__int64)v33, (int **)&hdpa, &v28);
      v11 = hdpa;
      if ( v10 )
        break;
      if ( hdpa )
        v12 = *(_DWORD *)hdpa;
      else
        v12 = 0;
      for ( i = 0; started >= 0 && i < v12; ++i )
      {
        started = CEnumTask::_ShouldQuit(this);
        if ( started < 0 )
          continue;
        if ( v7
          || (TickCount = GetTickCount(), CDSA_Base<tagITEMKEY>::Create(&v25, 256), (v7 = (unsigned int *)v25) != 0LL) )
        {
          p = g_pfn_DPA_GetPtr(v11, i);
          v24 = v36;
          started = ItemStore_StealToInsertItem(*((_QWORD *)this + 15), (struct _ITEMID_CHILD **)&p);
          if ( started >= 0 )
          {
            if ( v31 )
              CEnumTask::_FilterItem(this, v35, (const struct tagITEMKEY *)v36, (IShellFolder *)v29);
            if ( (FlagsFromItemKeyAndStore((__int64)v35, (__int64)v36) & 2) != 0 )
            {
              if ( !v26 && !CDSA_Base<tagITEMKEY>::Create(&v26, 256) )
              {
                started = -2147024882;
                goto LABEL_28;
              }
              v14 = &v26;
            }
            else
            {
              v14 = &v25;
            }
            started = CDSA_Base<tagITEMKEY>::AppendItem(v14, v36, 0LL);
            if ( started >= 0 && CEnumTask::_ShouldPostBatch(this, TickCount, *v7) )
            {
              CEnumTask::_IncrFillEnumToView(this, 0);
              CDSA_Base<_tagpropertykey>::Destroy(&v25);
              CDSA_Base<_tagpropertykey>::Destroy(&v26);
              v7 = (unsigned int *)v25;
            }
          }
LABEL_28:
          g_pfn_DPA_SetPtr(v11, i, p);
          continue;
        }
        started = -2147024882;
      }
      if ( v11 )
      {
        g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
        v11 = 0LL;
        hdpa = 0LL;
      }
    }
    while ( started >= 0 );
    if ( started < 0 )
    {
      v3 = v29;
    }
    else
    {
      if ( v7 )
        v15 = *v7;
      else
        v15 = 0;
      ShouldPostBatch = CEnumTask::_ShouldPostBatch(this, TickCount, v15);
      v3 = v29;
      if ( ShouldPostBatch )
      {
        CEnumTask::_IncrFillEnumToView(this, 0);
        CDSA_Base<_tagpropertykey>::Destroy(&v25);
        CDSA_Base<_tagpropertykey>::Destroy(&v26);
        v7 = (unsigned int *)v25;
      }
    }
    if ( v11 )
    {
      g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    if ( started >= 0 )
    {
      v8 = v28;
      continue;
    }
    break;
  }
  v9 = v32;
LABEL_47:
  if ( started == -2147023673 )
    CEnumLock::SetState((__int64)v33, 2);
  if ( started >= 0 )
  {
    v17 = v7 ? *v7 : 0;
    if ( v17 || (!v26 ? (v18 = 0) : (v18 = *(_DWORD *)v26), v18 || (*((_BYTE *)this + 172) & 2) != 0) )
      CEnumTask::_IncrFillEnumToView(this, 1);
  }
  CDSA_Base<_tagpropertykey>::Destroy(&v25);
  CDSA_Base<_tagpropertykey>::Destroy(&v26);
  CEventResult::Release(v9);
  CEnumLock::Release(v33);
LABEL_61:
  (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v35 + 16LL))(v35);
  if ( started >= 0 )
  {
    v19 = (int *)*((_QWORD *)this + 13);
    v20 = v19 ? *v19 : 0;
    if ( v20 > 200 || ((v21 = (int *)*((_QWORD *)this + 22)) == 0LL ? (v22 = 0) : (v22 = *v21), v22) )
    {
      if ( v19 )
        v6 = *v19;
      if ( v6 > 200 )
        CEnumTask::_SortItems(this, (char *)this + 104, v3, *((_QWORD *)this + 15), v24);
      CEnumTask::_PushBatchToView(
        (_DWORD)this,
        (_DWORD)v3,
        (_DWORD)this + 104,
        (_DWORD)this + 112,
        *((_QWORD *)this + 15));
    }
  }
  return (unsigned int)started;
}
