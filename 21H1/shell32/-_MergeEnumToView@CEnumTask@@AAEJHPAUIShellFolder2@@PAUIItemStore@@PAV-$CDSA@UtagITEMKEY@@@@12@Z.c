/*
 * XREFs of ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B
 * Callers:
 *     ?_MergeEnum@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@PAUIItemStore@@@Z @ 0x69C2BA59 (-_MergeEnum@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY@@@@PAUII.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?ItemStore_MarkPropertyCacheDirty@@YGXPAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69B972BC (-ItemStore_MarkPropertyCacheDirty@@YGXPAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69C0C36C (-FlagsFromItemKeyAndStore@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 *     ?DVCompareAllFields@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28145 (-DVCompareAllFields@@YGHPBUtagITEMKEY@@0J@Z.c)
 *     ?DVCompareCanonical@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C2821A (-DVCompareCanonical@@YGHPBUtagITEMKEY@@0J@Z.c)
 *     ?DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28300 (-DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z.c)
 *     ?_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z @ 0x69C2A4C4 (-_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z.c)
 *     ?_RemoveObject@CEnumTask@@AAEJHPBUtagITEMKEY@@@Z @ 0x69C2BFBF (-_RemoveObject@CEnumTask@@AAEJHPBUtagITEMKEY@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AAEJXZ @ 0x69C2C05B (-_ShouldQuit@CEnumTask@@AAEJXZ.c)
 *     ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139 (-_SortItems@CEnumTask@@AAEXPAV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z.c)
 *     ?_UpdateObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@1@Z @ 0x69C2C3A4 (-_UpdateObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@1@Z.c)
 */

int __thiscall CEnumTask::_MergeEnumToView(CEnumTask *this, int a2, LPARAM a3, HDSA *a4, int a5, HDSA *a6)
{
  HDSA *v6; // ebx
  CEnumTask *v8; // esi
  HDSA *v9; // edi
  int v10; // eax
  int ShouldQuit; // edx
  struct IShellFolder2 *v12; // ecx
  const struct tagITEMKEY *v13; // ebx
  PVOID ItemPtr; // edi
  int v15; // eax
  int v16; // esi
  struct _DSA *v18; // [esp-8h] [ebp-48h]
  LPARAM v19; // [esp-4h] [ebp-44h]
  int v20; // [esp+4h] [ebp-3Ch]
  int PtrCount; // [esp+18h] [ebp-28h] BYREF
  HDSA *v22; // [esp+1Ch] [ebp-24h]
  HDSA *v23; // [esp+20h] [ebp-20h]
  CEnumTask *v24; // [esp+24h] [ebp-1Ch]
  LPARAM lParam; // [esp+28h] [ebp-18h] BYREF
  int v26; // [esp+30h] [ebp-10h]
  int v27; // [esp+34h] [ebp-Ch]
  char *v28; // [esp+38h] [ebp-8h]

  v6 = a6;
  v23 = a4;
  v24 = this;
  v22 = a6;
  CEnumTask::_SortItems((int)this, (int)a4, (struct IUnknown *)a3, SHIDWORD(a3));
  CEnumTask::_SortItems((int)this, (int)a6, (struct IUnknown *)a3, a5);
  lParam = a3;
  v8 = this;
  v9 = a4;
  v26 = a5;
  v27 = *((_DWORD *)v8 + 22);
  v28 = (char *)v8 + 8;
  do
  {
    PtrCount = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v9);
    v10 = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v6);
    if ( !PtrCount && !v10 )
      break;
    if ( v10 )
    {
      if ( !PtrCount )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*v6, 0);
LABEL_25:
        if ( (FlagsFromItemKeyAndStore(a5, (int)ItemPtr) & 0x40) != 0 )
          CDSA_Base<tagITEMKEY>::AppendItem((HDSA *)v8 + 14, ItemPtr, &PtrCount);
        else
          CEnumTask::_RemoveObject(v8, a2, (const struct tagITEMKEY *)ItemPtr);
        DSA_DeleteItem(*v6, 0);
        v9 = v23;
        goto LABEL_29;
      }
      v13 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*v9, 0);
      ItemPtr = g_pfn_DSA_GetItemPtr(*v22, 0);
      v15 = DVCompareCanonical(
              (int)ItemPtr,
              (int)v13,
              (const struct tagITEMKEY *)&lParam,
              (const struct tagITEMKEY *)HIDWORD(v19),
              v20);
      if ( !v15 )
      {
        if ( !DVCompareAllFields(
                (int)ItemPtr,
                (int)v13,
                (const struct tagITEMKEY *)&lParam,
                (const struct tagITEMKEY *)HIDWORD(v19),
                v20) )
        {
          v16 = FlagsFromItemKeyAndStore(SHIDWORD(a3), (int)v13);
          if ( (v16 & 0x70000002) == (FlagsFromItemKeyAndStore(a5, (int)ItemPtr) & 0x70000002) )
          {
            ItemStore_MarkPropertyCacheDirty(a5, (int)ItemPtr);
            v8 = v24;
LABEL_19:
            if ( a2 )
            {
              if ( (FlagsFromItemKeyAndStore(SHIDWORD(a3), (int)v13) & 2) != 0 )
                g_pfn_DSA_InsertItem(*((HDSA *)v8 + 15), 0x7FFFFFFF, ItemPtr);
              else
                g_pfn_DSA_InsertItem(*((HDSA *)v8 + 14), 0x7FFFFFFF, ItemPtr);
            }
            v9 = v23;
            DSA_DeleteItem(*v23, 0);
            v6 = v22;
            DSA_DeleteItem(*v22, 0);
            goto LABEL_29;
          }
          v8 = v24;
        }
        CEnumTask::_UpdateObject(v8, a2, (struct IItemStore *)HIDWORD(a3), v13, (const struct tagITEMKEY *)ItemPtr);
        goto LABEL_19;
      }
    }
    else
    {
      v18 = *v9;
      PtrCount = -1;
      v13 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(v18, 0);
      ItemPtr = 0;
      v15 = PtrCount;
    }
    if ( v13 && ItemPtr )
    {
      LODWORD(v19) = &lParam;
      v15 = DVCompareColumns(v13, (struct IItemStore *)ItemPtr, v19);
    }
    if ( v15 >= 0 )
    {
      v6 = v22;
      goto LABEL_25;
    }
    CEnumTask::_AddObject(
      (struct IItemStore **)v8,
      a2,
      (struct IItemStore *)HIDWORD(a3),
      (struct tagITEMKEY **)v13,
      v12,
      -1);
    FlagsFromItemKeyAndStore(SHIDWORD(a3), (int)v13);
    v9 = v23;
    DSA_DeleteItem(*v23, 0);
    v6 = v22;
LABEL_29:
    ShouldQuit = CEnumTask::_ShouldQuit(v8);
  }
  while ( ShouldQuit >= 0 );
  return ShouldQuit;
}
