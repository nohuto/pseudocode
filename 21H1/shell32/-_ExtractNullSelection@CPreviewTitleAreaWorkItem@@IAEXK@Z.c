/*
 * XREFs of ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z @ 0x69BEDFB2
 * Callers:
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED3C0 (-DoWork@CPreviewTitleAreaWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IAEJK@Z @ 0x69BED73C (-_AddFileCount@CPreviewTitleAreaWorkItem@@IAEJK@Z.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@@Z @ 0x69BED813 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionLi.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@@Z @ 0x69BEDD47 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUI.c)
 */

void __thiscall CPreviewTitleAreaWorkItem::_ExtractNullSelection(CPreviewTitleAreaWorkItem *this, unsigned int a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  const ITEMIDLIST *v5; // [esp-Ch] [ebp-58h]
  void *ppv; // [esp+10h] [ebp-3Ch] BYREF
  struct IPropertyDescription *v7; // [esp+14h] [ebp-38h] BYREF
  struct IPropertyStore *v8; // [esp+18h] [ebp-34h] BYREF
  struct IPropertyDescriptionList *v9; // [esp+1Ch] [ebp-30h] BYREF
  unsigned int v10[5]; // [esp+20h] [ebp-2Ch] BYREF
  struct IPropertyDescription *v11; // [esp+34h] [ebp-18h] BYREF
  struct IPropertyStoreCache *v12[4]; // [esp+38h] [ebp-14h] BYREF
  int v13; // [esp+48h] [ebp-4h]

  v3 = 0;
  v5 = (const ITEMIDLIST *)*((_DWORD *)this + 20);
  v8 = 0;
  if ( SHCreateItemFromIDList(v5, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v12[0] = 0;
    v13 = 0;
    if ( !*((_DWORD *)this + 10)
      || (v12[0] = 0,
          CMarshaledInterface::_Unmarshal(
            (CPreviewTitleAreaWorkItem *)((char *)this + 40),
            &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
            (void **)v12,
            1) >= 0) )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IPropertyStore **))(*(_DWORD *)ppv + 32))(
             *(_DWORD *)(*(_DWORD *)ppv + 32),
             ppv,
             96,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v8) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 18),
               &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v9) >= 0 )
        {
          do
          {
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, struct IPropertyDescription **))v9->lpVtbl->GetAt)(
                   v9->lpVtbl->GetAt,
                   v9,
                   v3,
                   &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v7) >= 0 )
            {
              if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, unsigned int *))v7->lpVtbl->GetPropertyKey)(
                     v7->lpVtbl->GetPropertyKey,
                     v7,
                     v10) >= 0 )
              {
                v4 = operator==(&PKEY_FileCount, v10)
                   ? CPreviewTitleAreaWorkItem::_AddFileCount(this, a2)
                   : CPreviewTitleAreaWorkItem::_AddToPropArray(this, v8, v7, v12[0]);
                if ( v4 >= 0 )
                  ++*((_DWORD *)this + 13);
              }
              ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescription *), struct IPropertyDescription *))v7->lpVtbl->Release)(
                v7->lpVtbl->Release,
                v7);
            }
            ++v3;
          }
          while ( v3 < 2 );
          ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescriptionList *), struct IPropertyDescriptionList *))v9->lpVtbl->Release)(
            v9->lpVtbl->Release,
            v9);
        }
        v11 = 0;
        LOBYTE(v13) = 1;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v11) >= 0 )
          CPreviewTitleAreaWorkItem::_AddToPropArray(this, v8, v11, v12[0]);
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 17),
               &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v9) >= 0 )
        {
          CPreviewTitleAreaWorkItem::_AddListToPropArray(this, v8, v9, v12[0]);
          ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescriptionList *), struct IPropertyDescriptionList *))v9->lpVtbl->Release)(
            v9->lpVtbl->Release,
            v9);
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v8->lpVtbl->Release)(
          v8->lpVtbl->Release,
          v8);
        LOBYTE(v13) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  }
}
