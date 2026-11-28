/*
 * XREFs of ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x180481C44
 * Callers:
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x180481B48 (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802B3278 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?ItemStore_MarkPropertyCacheDirty@@YAXPEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1803C2900 (-ItemStore_MarkPropertyCacheDirty@@YAXPEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x180459514 (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18047D13C (-DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?DVCompareCanonical@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18047D268 (-DVCompareCanonical@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18047D3A0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x180480048 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z @ 0x1804821F8 (-_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1804822C0 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804823E8 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z @ 0x1804826A0 (-_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z.c)
 */

__int64 __fastcall CEnumTask::_MergeEnumToView(
        CEnumTask *this,
        int a2,
        LPARAM a3,
        struct IItemStore *a4,
        HDSA *a5,
        struct IItemStore *a6,
        HDSA *a7)
{
  int ShouldQuit; // r9d
  struct _DSA *v12; // rcx
  int v13; // edx
  int v14; // eax
  int v15; // ebx
  const struct tagITEMKEY *v16; // rsi
  PVOID ItemPtr; // rdi
  struct _DSA *v18; // rcx
  int v19; // ebx
  struct _DSA *v20; // rcx
  struct IShellFolder2 *v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+30h] [rbp-78h] BYREF
  struct IItemStore *v24; // [rsp+38h] [rbp-70h]
  LPARAM lParam[5]; // [rsp+40h] [rbp-68h] BYREF

  v24 = a6;
  CEnumTask::_SortItems(this, a5, a3, a4);
  CEnumTask::_SortItems(this, a7, a3, a6);
  ShouldQuit = 0;
  lParam[3] = *((_QWORD *)this + 20);
  lParam[4] = (LPARAM)this + 16;
  lParam[0] = a3;
  lParam[1] = (LPARAM)a4;
  lParam[2] = (LPARAM)a6;
  do
  {
    v12 = *a5;
    v13 = *a5 ? *(_DWORD *)v12 : 0;
    v14 = *a7 ? *(_DWORD *)*a7 : 0;
    if ( !v13 && !v14 )
      break;
    if ( v14 )
    {
      if ( !v13 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*a7, 0);
LABEL_19:
        if ( (FlagsFromItemKeyAndStore((__int64)v24, (__int64)ItemPtr) & 0x40) != 0 )
          CDSA_Base<tagITEMKEY>::AppendItem((HDSA *)this + 13, ItemPtr, &v23);
        else
          CEnumTask::_RemoveObject(this, a2, (const struct tagITEMKEY *)ItemPtr);
LABEL_33:
        v18 = *a7;
        goto LABEL_34;
      }
      v16 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(v12, 0);
      ItemPtr = g_pfn_DSA_GetItemPtr(*a7, 0);
      v15 = DVCompareCanonical(v16, (const struct tagITEMKEY *)ItemPtr, lParam);
      if ( !v15 )
      {
        if ( (unsigned int)DVCompareAllFields(v16, (const struct tagITEMKEY *)ItemPtr, (struct IShellFolder **)lParam)
          || (v19 = FlagsFromItemKeyAndStore((__int64)a4, (__int64)v16),
              (v19 & 0x70000002) != (FlagsFromItemKeyAndStore((__int64)v24, (__int64)ItemPtr) & 0x70000002)) )
        {
          CEnumTask::_UpdateObject(this, a2, a4, v16, (const struct tagITEMKEY *)ItemPtr);
        }
        else
        {
          ItemStore_MarkPropertyCacheDirty(v24, (const struct tagITEMKEY *)ItemPtr);
        }
        if ( a2 )
        {
          if ( (FlagsFromItemKeyAndStore((__int64)a4, (__int64)v16) & 2) != 0 )
            v20 = (struct _DSA *)*((_QWORD *)this + 14);
          else
            v20 = (struct _DSA *)*((_QWORD *)this + 13);
          DSA_InsertItem(v20, 0x7FFFFFFF, ItemPtr);
        }
        g_pfn_DSA_DeleteItem(*a5, 0);
        goto LABEL_33;
      }
    }
    else
    {
      v15 = -1;
      v16 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(v12, 0);
      ItemPtr = 0LL;
    }
    if ( v16 && ItemPtr )
      v15 = DVCompareColumns(v16, (const struct tagITEMKEY *)ItemPtr, lParam);
    if ( v15 >= 0 )
      goto LABEL_19;
    CEnumTask::_AddObject((struct IItemStore **)this, a2, a4, v16, v22, -1);
    FlagsFromItemKeyAndStore((__int64)a4, (__int64)v16);
    v18 = *a5;
LABEL_34:
    g_pfn_DSA_DeleteItem(v18, 0);
    ShouldQuit = CEnumTask::_ShouldQuit(this);
  }
  while ( ShouldQuit >= 0 );
  return (unsigned int)ShouldQuit;
}
