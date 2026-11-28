/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180211D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18005CDFC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800619A0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800619D8 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180105640 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x18020D6B0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1802128E4 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180218934 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18021A540 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18021E6A4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  int ItemCountCached; // esi
  unsigned int v10; // r13d
  struct IItemCollection *v11; // rax
  struct IItemCollection *v12; // rsi
  int (__fastcall *v13)(struct IItemCollection *, GUID *, struct IListViewHost **); // rbx
  __int64 v14; // r14
  const struct _ITEMID_CHILD **v15; // rbx
  struct IItemCollection *v16; // rax
  int v17; // ecx
  CDefView *v18; // rsi
  struct tagPOINT *v19; // r9
  const struct _ITEMID_CHILD **v20; // rbx
  __int64 v21; // rdi
  struct tagPOINT *v22; // r14
  int v24; // [rsp+30h] [rbp-41h]
  _BYTE v26[16]; // [rsp+40h] [rbp-31h] BYREF
  struct IListViewHost *v27; // [rsp+50h] [rbp-21h] BYREF
  int v28; // [rsp+58h] [rbp-19h]
  __int64 v29; // [rsp+60h] [rbp-11h] BYREF
  int v30; // [rsp+68h] [rbp-9h]

  if ( this[151] )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(this[153]);
    v10 = a5;
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)CDefView::_IsInsertMarkView((CDefView *)(this - 1))
      && ItemCountCached > 1
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *a3, (struct tagLCITEM *)&v29) >= 0 )
    {
      if ( v30 != -1 )
      {
        v27 = 0LL;
        v28 = -1;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, struct IListViewHost **))(*(_QWORD *)this[151] + 136LL))(
          this[151],
          a4,
          &v27);
        if ( v27 && v28 != v30 && v28 != -1 && v28 < ItemCountCached )
        {
          v10 = a5 | 0x20000000;
          CDefView::MoveObjects((CDefView *)(this + 3), a3, a2, v28);
        }
        SafeRelease<IShellItemArray>((__int64 *)&v27);
      }
      SafeRelease<IShellItemArray>(&v29);
    }
    v11 = this[106];
    if ( v11 )
      v24 = *(_DWORD *)v11;
    else
      v24 = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper((BatchPositionChangesHelper *)v26, 0LL, 0);
    if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    {
      v27 = 0LL;
      v12 = this[151];
      if ( v12 )
      {
        v13 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))v12;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
        if ( v13(v12, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v27) >= 0 )
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v26, v27, 0);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    }
    v14 = 0LL;
    if ( a2 )
    {
      v15 = a3;
      do
      {
        v16 = this[106];
        if ( v16 )
          v17 = *(_DWORD *)v16;
        else
          v17 = 0;
        v18 = (CDefView *)(this - 1);
        if ( v24 != v17 )
          break;
        v19 = a4 ? &a4[v14] : 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v15, v10, v19);
        v14 = (unsigned int)(v14 + 1);
        ++v15;
      }
      while ( (unsigned int)v14 < a2 );
      if ( (unsigned int)v14 < a2 )
      {
        v20 = &a3[v14];
        v21 = a2 - (unsigned int)v14;
        if ( a4 )
        {
          v22 = &a4[v14];
          do
          {
            CDefView::_DelaySelectAndPositionItem(v18, *v20++, v10, 0, v22++);
            --v21;
          }
          while ( v21 );
        }
        else
        {
          do
          {
            CDefView::_DelaySelectAndPositionItem(v18, *v20++, v10, 0, 0LL);
            --v21;
          }
          while ( v21 );
        }
      }
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v26);
  }
  return 0LL;
}
