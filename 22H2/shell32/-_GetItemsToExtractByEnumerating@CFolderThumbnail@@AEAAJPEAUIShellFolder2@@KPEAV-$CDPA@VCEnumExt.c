/*
 * XREFs of ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804A7B80
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804A79A4 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x18033FF50 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804A7730 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderThumbnail::_GetItemsToExtractByEnumerating(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        unsigned int a3,
        HDPA *a4)
{
  int v8; // esi
  int v9; // edi
  LPVOID v10; // rbx
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v15; // [rsp+40h] [rbp-49h]
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  __int64 v17; // [rsp+50h] [rbp-39h] BYREF
  __int64 v18; // [rsp+58h] [rbp-31h] BYREF
  __int128 v19; // [rsp+60h] [rbp-29h] BYREF
  __int64 v20; // [rsp+70h] [rbp-19h] BYREF
  PROPERTYKEY v21; // [rsp+78h] [rbp-11h] BYREF
  int v22; // [rsp+8Ch] [rbp+3h]

  v8 = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v18) >= 0 )
  {
    v19 = 0LL;
    v20 = 0LL;
    LODWORD(v19) = 100;
    v21 = PKEY_DateModified;
    v22 = -1;
    v9 = CreateSortColumnArray(0LL, &v21, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, (char *)&v19 + 8);
    v15 = v9;
    if ( v9 >= 0 )
    {
      v9 = SHCreatePostEnumOpBindCtx(0LL, (DWORD *)&v19, (struct IBindCtx **)&pv);
      v15 = v9;
      if ( v9 >= 0 )
      {
        v10 = pv;
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 216LL))(
                v18,
                0LL,
                pv,
                16480LL,
                0LL,
                &v17);
        v9 = v11 != 0 ? 0x80004005 : 0;
        v15 = v9;
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v10 + 16LL))(v10, v11);
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v19 + 1);
    SafeRelease<IUpdatableItemSet>(&v20);
LABEL_9:
    if ( v9 < 0 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( ((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         96LL,
         &v17) )
  {
    v9 = -2147467259;
    v15 = -2147467259;
    goto LABEL_9;
  }
  v15 = 0;
LABEL_10:
  v12 = 0;
  while ( !*((_DWORD *)this + 16)
       && v8 < 100
       && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v17 + 24LL))(
             v17,
             1LL,
             &pv,
             0LL) )
  {
    v13 = CFolderThumbnail::_AddItemToExtractionArray(this, a2, (struct _ITEMID_CHILD *)pv, a3, a4);
    if ( v13 )
    {
      if ( v13 == 1 )
        v12 = 1;
    }
    else
    {
      ++v8;
    }
    CoTaskMemFree(pv);
  }
  v9 = v15;
  if ( !v8 )
    v9 = v12 != 0 ? 1 : -2147467259;
LABEL_21:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
  return (unsigned int)v9;
}
