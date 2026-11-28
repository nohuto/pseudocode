/*
 * XREFs of ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@@Z @ 0x69BED813
 * Callers:
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z @ 0x69BEDFB2 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     ?GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z @ 0x698E6204 (-GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@@Z @ 0x69BEDD47 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUI.c)
 */

void __thiscall CPreviewTitleAreaWorkItem::_AddListToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3,
        struct IPropertyStoreCache *a4)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // eax
  unsigned int i; // edi
  struct _tagpropertykey **v6; // [esp+24h] [ebp-30h]
  unsigned int *v7; // [esp+28h] [ebp-2Ch]
  struct IPropertyDescriptionList v9; // [esp+38h] [ebp-1Ch] BYREF
  struct IPropertyStoreCache *v10; // [esp+3Ch] [ebp-18h]
  struct IPropertyStore *v11; // [esp+40h] [ebp-14h]
  HLOCAL hMem; // [esp+44h] [ebp-10h] BYREF
  void *v13; // [esp+48h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+4Ch] [ebp-8h] BYREF

  v10 = a4;
  lpVtbl = a3->lpVtbl;
  v11 = a2;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT *), struct IPropertyDescriptionList *, unsigned int *))lpVtbl->GetCount)(
         lpVtbl->GetCount,
         a3,
         &v14) >= 0 )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_21acd1da_1933_4fc6_938f_01f93986c419,
           &v13) >= 0 )
    {
      if ( GetKeyArrayFromPropertyList(&hMem, (int)a3, (unsigned int)a3, &v9, v6, v7) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, HLOCAL, struct IPropertyDescriptionListVtbl *))(*(_DWORD *)v13 + 12))(
          *(_DWORD *)(*(_DWORD *)v13 + 12),
          v13,
          hMem,
          v9.lpVtbl);
        LocalFree(hMem);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    for ( i = 0; CFrameWorkItem::_ShouldContinue(this) && i < v14; ++i )
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, HLOCAL *))a3->lpVtbl->GetAt)(
             a3->lpVtbl->GetAt,
             a3,
             i,
             &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &hMem) >= 0 )
      {
        CPreviewTitleAreaWorkItem::_AddToPropArray(this, v11, (struct IPropertyDescription *)hMem, v10);
        (*(void (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)hMem + 8))(*(_DWORD *)(*(_DWORD *)hMem + 8), hMem);
      }
    }
  }
}
