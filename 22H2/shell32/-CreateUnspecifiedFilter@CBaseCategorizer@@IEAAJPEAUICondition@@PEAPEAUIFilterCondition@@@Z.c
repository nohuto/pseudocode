/*
 * XREFs of ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x180260174
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180261DE0 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802624B0 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x180264570 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E3544 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180210C20 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x180264298 (-_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV-$CDPA@UICondition.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseCategorizer::CreateUnspecifiedFilter(
        CBaseCategorizer *this,
        struct ICondition *a2,
        struct IFilterCondition **a3)
{
  int appended; // esi
  struct ICondition ***v7; // rbx
  int v8; // r14d
  struct _DSA *v9; // rcx
  int v10; // eax
  PVOID ItemPtr; // rax
  unsigned int v12; // r8d
  char *v13; // r8
  void *v14; // rdi
  HDPA hdpa; // [rsp+40h] [rbp-C0h] BYREF
  void *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  appended = -2147024882;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    v18 = 0LL;
    v19 = 0LL;
    appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v18, &hdpa);
    v7 = (struct ICondition ***)hdpa;
    if ( appended >= 0 )
    {
      LOWORD(v18) = 1;
      appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v18, &hdpa);
      if ( appended >= 0 )
      {
        LOWORD(v18) = 8;
        appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v18, &hdpa);
        if ( appended >= 0 )
        {
          if ( a2 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         &hdpa,
                         a2);
            if ( appended >= 0 )
              ((void (__fastcall *)(struct ICondition *))a2->lpVtbl->AddRef)(a2);
          }
        }
        v8 = 0;
        if ( appended >= 0 )
        {
          do
          {
            v9 = (struct _DSA *)*((_QWORD *)this + 15);
            if ( v9 )
              v10 = *(_DWORD *)v9;
            else
              v10 = 0;
            if ( v8 >= v10 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(v9, v8);
            appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, ItemPtr, &hdpa);
            ++v8;
          }
          while ( appended >= 0 );
          if ( appended >= 0 )
          {
            v12 = v7 ? *(_DWORD *)v7 : 0;
            appended = SHCombineMultipleConditions(1u, v7[1], v12, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v17);
            if ( appended >= 0 )
            {
              LoadStringW(*((HINSTANCE *)this + 17), *((_DWORD *)this + 37), Buffer, 100);
              v13 = (char *)this + 24;
              v14 = v17;
              appended = CFilterCondition::s_CreateInstance(
                           Buffer,
                           0LL,
                           (__int64)v13,
                           0,
                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v17,
                           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                           (void **)a3);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
        }
      }
    }
    if ( v7 )
    {
      g_pfn_DPA_DestroyCallback((HDPA)v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      v7 = 0LL;
    }
  }
  else
  {
    v7 = (struct ICondition ***)hdpa;
  }
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback((HDPA)v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
