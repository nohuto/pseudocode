/*
 * XREFs of ?SHCreatePostEnumOpBindCtx@@YGJPAUIBindCtx@@PBUtagENUMHINTINFO@@PAPAU1@@Z @ 0x69B3157C
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830 (-InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ.c)
 *     ?_GetEnumBindCtx@@YGJPAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIBindCtx@@@Z @ 0x69C2B029 (-_GetEnumBindCtx@@YGJPAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIBindCtx@@@Z.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C450BC (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV-$CDPA@VCEnumExtrac.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHCreatePostEnumOpBindCtx@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IBindCtx *a3,
        const struct tagENUMHINTINFO *a4,
        struct IBindCtx **a5)
{
  HRESULT v6; // eax
  HRESULT v7; // edi
  LPBC v8; // ecx
  LPBC v10; // [esp-4h] [ebp-20h]
  LPBC ppbc; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  a3->__vftable = 0;
  if ( a2 )
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, LPBC *))**a2)(
           **a2,
           a2,
           &_GUID_0000000e_0000_0000_c000_000000000046,
           &ppbc);
  else
    v6 = CreateBindCtx(0, &ppbc);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( v7 >= 0 )
    {
      v7 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Max Results", *(_DWORD *)a1);
      if ( v7 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 4) )
          v7 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Sort Columns", *(IUnknown **)(a1 + 4));
        if ( v7 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 8) )
            v7 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Prop List", *(IUnknown **)(a1 + 8));
          if ( v7 >= 0 )
          {
            v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, void *))ppbc->RegisterObjectParam)(
                   ppbc->RegisterObjectParam,
                   ppbc,
                   L"Post Enumeration Operation Hints",
                   ppv);
            if ( v7 >= 0 )
            {
              v8 = ppbc;
              v10 = ppbc;
              a3->__vftable = (IBindCtx_vtbl *)ppbc;
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v8->AddRef)(v8->AddRef, v10);
            }
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v7;
}
