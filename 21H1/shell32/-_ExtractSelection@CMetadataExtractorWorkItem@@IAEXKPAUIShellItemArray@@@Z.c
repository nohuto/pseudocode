/*
 * XREFs of ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA940 (-DoWork@CMetadataExtractorWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69A0EED0 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIProp.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IAEJK@Z @ 0x69BEB0DB (-_AddFileCount@CMetadataExtractorWorkItem@@IAEJK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB1B1 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionL.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB714 (-_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAU.c)
 *     ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IAEHPAUIShellItemArray@@@Z @ 0x69BEB993 (-_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IAEHPAUIShellItemArray@@@Z.c)
 *     ?_GetNonEmptyPropertyDescriptionList@@YGJPAUIShellItemArray@@ABU_tagpropertykey@@PAPAUIPropertyDescriptionList@@@Z @ 0x69BEC07D (-_GetNonEmptyPropertyDescriptionList@@YGJPAUIShellItemArray@@ABU_tagpropertykey@@PAPAUIPropertyD.c)
 */

void __thiscall CMetadataExtractorWorkItem::_ExtractSelection(
        CMetadataExtractorWorkItem *this,
        unsigned int a2,
        struct IShellItemArray *a3)
{
  struct IShellItemArray *v4; // ebx
  unsigned int i; // ebx
  unsigned int j; // ebx
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *, _BYTE *); // ecx
  void *v8; // eax
  const struct _tagpropertykey *v9; // [esp+0h] [ebp-70h]
  struct IPropertyDescriptionList **v10; // [esp+4h] [ebp-6Ch]
  int v11; // [esp+14h] [ebp-5Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-58h] BYREF
  struct IShellItem *v13; // [esp+1Ch] [ebp-54h] BYREF
  struct IPropertyDescription *v14; // [esp+20h] [ebp-50h] BYREF
  void *v15; // [esp+24h] [ebp-4Ch] BYREF
  struct IPropertyStore *v16; // [esp+28h] [ebp-48h] BYREF
  struct IPropertyDescriptionList *v17; // [esp+2Ch] [ebp-44h] BYREF
  unsigned int v18[5]; // [esp+30h] [ebp-40h] BYREF
  PROPVARIANT pvar; // [esp+44h] [ebp-2Ch] BYREF
  _BYTE v20[4]; // [esp+54h] [ebp-1Ch] BYREF
  unsigned int v21; // [esp+58h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v23; // [esp+6Ch] [ebp-4h]

  v4 = a3;
  v11 = 0;
  v17 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, GETPROPERTYSTOREFLAGS, const IID *const, void **), struct IShellItemArray *, int, GUID *, struct IPropertyStore **))a3->lpVtbl->GetPropertyStore)(
         a3->lpVtbl->GetPropertyStore,
         a3,
         96,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v16) >= 0 )
  {
    if ( !*((_DWORD *)this + 29) )
    {
      if ( a2 == 1 )
      {
        ppv[0] = 0;
        if ( _GetNonEmptyPropertyDescriptionList((struct IShellItemArray *)ppv, v9, v10) >= 0
          || PSGetPropertyDescriptionListFromString(
               L"prop:System.ItemNameDisplay",
               &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               ppv) >= 0 )
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, struct IShellItem **))a3->lpVtbl->GetItemAt)(
                 a3->lpVtbl->GetItemAt,
                 a3,
                 0,
                 &v13) >= 0 )
          {
            for ( i = 0; i < 2; ++i )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IPropertyDescription **))(*(_DWORD *)ppv[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                     ppv[0],
                     i,
                     &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v14) >= 0 )
              {
                if ( CMetadataExtractorWorkItem::_AddTitleToPropArray(this, v13, v16, v14) >= 0 )
                  ++*((_DWORD *)this + 13);
                ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescription *), struct IPropertyDescription *))v14->lpVtbl->Release)(
                  v14->lpVtbl->Release,
                  v14);
              }
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v13->lpVtbl->Release)(
              v13->lpVtbl->Release,
              v13);
            v4 = a3;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv[0] + 8))(*(_DWORD *)(*(_DWORD *)ppv[0] + 8), ppv[0]);
        }
      }
      else if ( !*((_DWORD *)this + 28) && CMetadataExtractorWorkItem::_AddFileCount(this, a2) >= 0 )
      {
        ++*((_DWORD *)this + 13);
      }
    }
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, const PROPERTYKEY *const, const IID *const, void **), struct IShellItemArray *, const PROPERTYKEY *, GUID *, struct IPropertyDescriptionList **))v4->lpVtbl->GetPropertyDescriptionList)(
           v4->lpVtbl->GetPropertyDescriptionList,
           v4,
           &PKEY_PropList_PreviewDetails,
           &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
           &v17) >= 0 )
    {
      if ( !*((_DWORD *)this + 29) )
      {
        ppv[0] = 0;
        v23 = 0;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, ppv) >= 0 )
          CMetadataExtractorWorkItem::_AddToPropArray(this, v16, (struct IPropertyDescription *)ppv[0], 0, &v11);
        v23 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
      }
      CMetadataExtractorWorkItem::_AddListToPropArray(this, v16, v17, 0, &v11);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v16->lpVtbl->Release)(
      v16->lpVtbl->Release,
      v16);
  }
  if ( v17 )
  {
    if ( v11 )
    {
      if ( CMetadataExtractorWorkItem::_ComputeItemReadOnly(this, v4) )
      {
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT *), struct IPropertyDescriptionList *, unsigned int *))v17->lpVtbl->GetCount)(
               v17->lpVtbl->GetCount,
               v17,
               &v21) >= 0 )
        {
          for ( j = 0; j < v21; ++j )
          {
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, void **))v17->lpVtbl->GetAt)(
                   v17->lpVtbl->GetAt,
                   v17,
                   j,
                   &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v15) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 12))(
                     *(_DWORD *)(*(_DWORD *)v15 + 12),
                     v15,
                     v18) >= 0 )
              {
                v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *, _BYTE *))(**((_DWORD **)this + 12)
                                                                                                  + 36);
                if ( v7(v7, *((_DWORD *)this + 12), v18, &pvar, v20) >= 0 )
                {
                  if ( (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *, _DWORD, LPVOID *))(*(_DWORD *)v15 + 88))(
                         *(_DWORD *)(*(_DWORD *)v15 + 88),
                         v15,
                         &pvar,
                         0,
                         &pv) >= 0 )
                  {
                    v8 = pv;
                    if ( !*(_WORD *)pv )
                    {
                      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 14) + 32))(
                        *(_DWORD *)(**((_DWORD **)this + 14) + 32),
                        *((_DWORD *)this + 14),
                        v18);
                      v8 = pv;
                    }
                    CoTaskMemFree(v8);
                  }
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
            }
          }
        }
      }
    }
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)&v17);
}
