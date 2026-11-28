/*
 * XREFs of ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x18033FF50
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800C06D0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x180480EBC (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804A7B80 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreatePostEnumOpBindCtx(struct IBindCtx *a1, DWORD *a2, struct IBindCtx **a3)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  IUnknown *v7; // r8
  IUnknown *v8; // r8
  LPBC v9; // rcx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  LPBC ppbc; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( a1 )
    v5 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, LPBC *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &ppbc);
  else
    v5 = CreateBindCtx(0, &ppbc);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Max Results", *a2);
      if ( v6 >= 0 )
      {
        v7 = (IUnknown *)*((_QWORD *)a2 + 1);
        if ( v7 )
          v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Sort Columns", v7);
        if ( v6 >= 0 )
        {
          v8 = (IUnknown *)*((_QWORD *)a2 + 2);
          if ( v8 )
            v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Prop List", v8);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                   ppbc,
                   L"Post Enumeration Operation Hints",
                   ppv);
            if ( v6 >= 0 )
            {
              v9 = ppbc;
              *a3 = ppbc;
              ((void (__fastcall *)(LPBC))v9->lpVtbl->AddRef)(v9);
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
