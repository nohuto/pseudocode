/*
 * XREFs of SHGetImageList @ 0x1800626D0
 * Callers:
 *     CreateBitmapFromIcon @ 0x18001EA68 (CreateBitmapFromIcon.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18002E304 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x1800D66D0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E1470 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800ED7B4 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180107C38 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x18023B31C (GetStockIconIndexAndSystemIL.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18029897C (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1802BA470 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1802BAC40 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1802BBDA8 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18043F3C4 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1804734C0 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18052DE6C (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetIconFromItem @ 0x180540F54 (GetIconFromItem.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180563D20 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180062940 (-_IsSHILInited@@YAHXZ.c)
 *     FileIconInit @ 0x1800D72A0 (FileIconInit.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(GUID *, _QWORD, GUID *, __int64 *); // rax
  HRESULT v10; // ebx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // rbx
  _RTL_CRITICAL_SECTION *v23; // rax
  __int64 v25; // rax
  _DWORD *v26; // rbx
  __int64 v27; // [rsp+40h] [rbp-78h] BYREF
  __int64 v28; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v29[6]; // [rsp+50h] [rbp-68h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v26 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v26 )
    {
      FileIconInit(1LL);
      if ( !(unsigned int)_IsSHILInited() )
        return -2147024882;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v9 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_1806FFC98;
    if ( qword_1806FFC98 == -1 )
    {
      GetProcFromComCtl32((FARPROC *)&qword_1806FFC98, "ImageList_CoCreateInstance");
      v9 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_1806FFC98;
    }
    if ( v9 )
      v10 = v9(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v27);
    else
      v10 = -2147467259;
    if ( v10 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v27 + 328LL);
      v12 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      v15 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14, v13) + 52);
      v18 = Global_WindowsStorage_Untyped_rgshil(v17, v16);
      v10 = v11(v27, *(unsigned int *)(v18 + 48), v15, v12, 0, 32);
      if ( v10 >= 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v27)(
                v27,
                &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
                &v28);
        if ( v10 >= 0 )
        {
          v21 = 0;
          v22 = 0LL;
          do
          {
            ++v21;
            v20 = *(_QWORD *)(v22 * 8 + Global_WindowsStorage_Untyped_rgshil(v20, v19));
            v29[v22++] = v20;
          }
          while ( v21 < 6 );
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v28 + 24LL))(v28, 6LL, v29);
          if ( v10 >= 0 )
            v10 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v28)(v28, riid, ppvObj);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  else if ( (unsigned int)v5 > 5 )
  {
    v10 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v25 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
    v10 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v25 + 8 * v5))(
            *(_QWORD *)(v25 + 8 * v5),
            riid,
            ppvObj);
  }
  v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v23);
  return v10;
}
