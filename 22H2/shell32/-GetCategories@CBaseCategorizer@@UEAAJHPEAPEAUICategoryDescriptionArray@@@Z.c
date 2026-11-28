/*
 * XREFs of ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x180260890
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Sort @ 0x1800B4700 (DPA_Sort.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x1800B54C4 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateCategoryArray@@YAJHPEAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PEAPEAUICategoryDescriptionArray@@@Z @ 0x18025FCDC (-CreateCategoryArray@@YAJHPEAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICateg.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseCategorizer::GetCategories(LPARAM lParam, int a2, struct ICategoryDescriptionArray **a3)
{
  LPARAM v4; // rdi
  int v5; // esi
  int CategoryArray; // ebx
  void **v7; // r15
  int v8; // edx
  LPARAM *v9; // rbx
  __int64 v10; // rcx
  int v11; // r14d
  __int64 (__fastcall ***v12)(void *, GUID *, struct ICategoryDescriptionArray **); // rcx
  HDPA hdpa; // [rsp+20h] [rbp-30h] BYREF
  void *v15[2]; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v4 = lParam;
  *a3 = 0LL;
  v5 = a2 != 0 ? 1 : -1;
  CategoryArray = 0;
  v7 = (void **)(lParam + 104);
  if ( !*(_QWORD *)(lParam + 104) )
  {
    v8 = *(_DWORD *)(lParam + 72);
    if ( v8 )
    {
      v9 = (LPARAM *)(lParam + 128);
      if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)(lParam + 128), v8) )
        return (unsigned int)-2147024882;
      *(_DWORD *)(v4 + 144) = v5;
      v15[0] = CBaseCategorizer::s_AddCategoryDescription;
      v15[1] = (void *)v4;
      CByteHashTable::EnumCallback(
        (CByteHashTable *)(v4 + 64),
        (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
        v15);
      lParam = *v9;
      if ( *v9 )
        g_pfn_DPA_Sort((HDPA)lParam, CBaseCategorizer::s_CompareCategories, v4);
    }
    CategoryArray = CreateCategoryArray(lParam, (__int64 *)(v4 + 128), v7);
    if ( CategoryArray < 0 )
      return (unsigned int)CategoryArray;
  }
  if ( v5 != *(_DWORD *)(v4 + 144) && !*(_QWORD *)(v4 + 112) )
  {
    CategoryArray = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v16);
    if ( CategoryArray < 0 )
      return (unsigned int)CategoryArray;
    hdpa = 0LL;
    v10 = (unsigned int)-!CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v16);
    CategoryArray = v10 & 0x8007000E;
    v11 = v16;
    if ( v16 )
    {
      while ( CategoryArray >= 0 )
      {
        CategoryArray = (*(__int64 (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)*v7 + 32LL))(
                          *v7,
                          (unsigned int)(v11 - 1),
                          v15);
        if ( CategoryArray >= 0 )
        {
          CategoryArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            &hdpa,
                            v15[0]);
          if ( CategoryArray < 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
        }
        if ( !--v11 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      if ( CategoryArray >= 0 )
        CategoryArray = CreateCategoryArray(v10, (__int64 *)&hdpa, (void **)(v4 + 112));
    }
    if ( hdpa )
    {
      g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  if ( CategoryArray >= 0 )
  {
    if ( v5 == *(_DWORD *)(v4 + 144) )
      v12 = (__int64 (__fastcall ***)(void *, GUID *, struct ICategoryDescriptionArray **))*v7;
    else
      v12 = *(__int64 (__fastcall ****)(void *, GUID *, struct ICategoryDescriptionArray **))(v4 + 112);
    return (unsigned int)(**v12)(v12, &GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db, a3);
  }
  return (unsigned int)CategoryArray;
}
