/*
 * XREFs of ?_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB1B1
 * Callers:
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z @ 0x69A0F38D (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89 (-_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     ?GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z @ 0x698E6204 (-GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB714 (-_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAU.c)
 */

void __thiscall CMetadataExtractorWorkItem::_AddListToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  HRESULT (__stdcall *GetCount)(IPropertyDescriptionList *, UINT *); // ecx
  unsigned int i; // edi
  struct _tagpropertykey **v7; // [esp+28h] [ebp-30h]
  unsigned int *v8; // [esp+2Ch] [ebp-2Ch]
  CFrameWorkItem *StackCookie; // [esp+34h] [ebp-24h]
  struct IPropertyDescriptionList StackCookie_4; // [esp+38h] [ebp-20h] BYREF
  int *v11; // [esp+3Ch] [ebp-1Ch]
  struct IPropertyStoreCache *v12; // [esp+40h] [ebp-18h]
  struct IPropertyStore *v13; // [esp+44h] [ebp-14h]
  HLOCAL hMem; // [esp+48h] [ebp-10h] BYREF
  void *v15; // [esp+4Ch] [ebp-Ch] BYREF
  unsigned int v16; // [esp+50h] [ebp-8h] BYREF

  v12 = a4;
  v11 = a5;
  StackCookie = this;
  GetCount = a3->lpVtbl->GetCount;
  v13 = a2;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT *), struct IPropertyDescriptionList *, unsigned int *))GetCount)(
         GetCount,
         a3,
         &v16) >= 0 )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_21acd1da_1933_4fc6_938f_01f93986c419,
           &v15) >= 0 )
    {
      if ( GetKeyArrayFromPropertyList(&hMem, (int)a3, (unsigned int)a3, &StackCookie_4, v7, v8) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, HLOCAL, struct IPropertyDescriptionListVtbl *))(*(_DWORD *)v15 + 12))(
          *(_DWORD *)(*(_DWORD *)v15 + 12),
          v15,
          hMem,
          StackCookie_4.lpVtbl);
        LocalFree(hMem);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    for ( i = 0; CFrameWorkItem::_ShouldContinue(StackCookie) && i < v16; ++i )
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, HLOCAL *))a3->lpVtbl->GetAt)(
             a3->lpVtbl->GetAt,
             a3,
             i,
             &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &hMem) >= 0 )
      {
        CMetadataExtractorWorkItem::_AddToPropArray(StackCookie, v13, (struct IPropertyDescription *)hMem, v12, v11);
        (*(void (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)hMem + 8))(*(_DWORD *)(*(_DWORD *)hMem + 8), hMem);
      }
    }
  }
}
