/*
 * XREFs of ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z @ 0x69A0F38D
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA940 (-DoWork@CMetadataExtractorWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IAEJK@Z @ 0x69BEB0DB (-_AddFileCount@CMetadataExtractorWorkItem@@IAEJK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB1B1 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionL.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB714 (-_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAU.c)
 */

void __thiscall CMetadataExtractorWorkItem::_ExtractNullSelection(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  const ITEMIDLIST *v5; // [esp-Ch] [ebp-58h]
  size_t v6; // [esp-4h] [ebp-50h]
  void *ppv; // [esp+10h] [ebp-3Ch] BYREF
  struct IPropertyDescription *v8; // [esp+14h] [ebp-38h] BYREF
  struct IPropertyStoreCache *v9; // [esp+18h] [ebp-34h] BYREF
  struct IPropertyStore *v10; // [esp+1Ch] [ebp-30h] BYREF
  struct IPropertyDescriptionList *v11; // [esp+20h] [ebp-2Ch] BYREF
  _BYTE Buf2[16]; // [esp+24h] [ebp-28h] BYREF
  int v13; // [esp+34h] [ebp-18h]
  struct IPropertyDescription *v14[4]; // [esp+38h] [ebp-14h] BYREF
  int v15; // [esp+48h] [ebp-4h]

  v3 = 0;
  v5 = (const ITEMIDLIST *)*((_DWORD *)this + 22);
  v10 = 0;
  if ( SHCreateItemFromIDList(v5, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v9 = 0;
    if ( (!*((_DWORD *)this + 10)
       || CMarshaledInterface::_Unmarshal(
            (CMetadataExtractorWorkItem *)((char *)this + 40),
            &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
            (void **)&v9,
            1) >= 0)
      && (*(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IPropertyStore **))(*(_DWORD *)ppv + 32))(
           *(_DWORD *)(*(_DWORD *)ppv + 32),
           ppv,
           96,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v10) >= 0 )
    {
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 20),
             &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v11) >= 0 )
      {
        do
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, struct IPropertyDescription **))v11->lpVtbl->GetAt)(
                 v11->lpVtbl->GetAt,
                 v11,
                 v3,
                 &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v8) >= 0 )
          {
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, _BYTE *))v8->lpVtbl->GetPropertyKey)(
                   v8->lpVtbl->GetPropertyKey,
                   v8,
                   Buf2) >= 0 )
            {
              if ( v13 == 12 && (LODWORD(v6) = 16, !memcmp(&PKEY_FileCount, Buf2, v6)) )
                v4 = CMetadataExtractorWorkItem::_AddFileCount(this, a2);
              else
                v4 = CMetadataExtractorWorkItem::_AddToPropArray(this, v10, v8, v9, 0);
              if ( v4 >= 0 )
                ++*((_DWORD *)this + 13);
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescription *), struct IPropertyDescription *))v8->lpVtbl->Release)(
              v8->lpVtbl->Release,
              v8);
          }
          ++v3;
        }
        while ( v3 < 2 );
        ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescriptionList *), struct IPropertyDescriptionList *))v11->lpVtbl->Release)(
          v11->lpVtbl->Release,
          v11);
      }
      if ( !*((_DWORD *)this + 29) )
      {
        v14[0] = 0;
        v15 = 0;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)v14) >= 0 )
          CMetadataExtractorWorkItem::_AddToPropArray(this, v10, v14[0], v9, 0);
        v15 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
      }
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 19),
             &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v11) >= 0 )
      {
        CMetadataExtractorWorkItem::_AddListToPropArray(this, v10, v11, v9, 0);
        ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescriptionList *), struct IPropertyDescriptionList *))v11->lpVtbl->Release)(
          v11->lpVtbl->Release,
          v11);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
    }
    SafeRelease<ICapabilities>((int *)&v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
