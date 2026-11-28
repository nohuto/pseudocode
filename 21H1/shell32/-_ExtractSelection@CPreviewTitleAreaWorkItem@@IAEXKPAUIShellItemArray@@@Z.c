/*
 * XREFs of ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEE18F
 * Callers:
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED3C0 (-DoWork@CPreviewTitleAreaWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetNonEmptyPropertyDescriptionList@@YGJPAUIShellItemArray@@ABU_tagpropertykey@@PAPAUIPropertyDescriptionList@@@Z @ 0x69BEC07D (-_GetNonEmptyPropertyDescriptionList@@YGJPAUIShellItemArray@@ABU_tagpropertykey@@PAPAUIPropertyD.c)
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IAEJK@Z @ 0x69BED73C (-_AddFileCount@CPreviewTitleAreaWorkItem@@IAEJK@Z.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69BEDC6A (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPrope.c)
 */

void __thiscall CPreviewTitleAreaWorkItem::_ExtractSelection(
        CPreviewTitleAreaWorkItem *this,
        unsigned int a2,
        struct IPropertyDescription *a3)
{
  unsigned int v4; // ebx
  const struct _tagpropertykey *v5; // [esp+24h] [ebp-20h]
  struct IPropertyDescriptionList **v6; // [esp+28h] [ebp-1Ch]
  struct IPropertyDescription *StackCookie; // [esp+30h] [ebp-14h] BYREF
  struct IShellItemArray StackCookie_4; // [esp+34h] [ebp-10h] BYREF
  struct IShellItem *v9; // [esp+38h] [ebp-Ch] BYREF
  struct IPropertyStore *v10; // [esp+3Ch] [ebp-8h] BYREF

  StackCookie = a3;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, LPWSTR *), struct IPropertyDescription *, int, GUID *, struct IPropertyStore **))a3->lpVtbl->GetCanonicalName)(
         a3->lpVtbl->GetCanonicalName,
         a3,
         96,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10) >= 0 )
  {
    if ( a2 == 1 )
    {
      if ( _GetNonEmptyPropertyDescriptionList((int)a3, &StackCookie_4, v5, v6) >= 0
        || PSGetPropertyDescriptionListFromString(
             L"prop:System.ItemNameDisplay",
             &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&StackCookie_4.lpVtbl) >= 0 )
      {
        v4 = 0;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_TYPE_FLAGS, PROPDESC_TYPE_FLAGS *), struct IPropertyDescription *, _DWORD, struct IShellItem **))a3->lpVtbl->GetTypeFlags)(
               a3->lpVtbl->GetTypeFlags,
               StackCookie,
               0,
               &v9) >= 0 )
        {
          do
          {
            if ( (*((int (__thiscall **)(_DWORD, struct IShellItemArrayVtbl *, unsigned int, GUID *, struct IPropertyDescription **))StackCookie_4.lpVtbl->QueryInterface
                  + 4))(
                   *((_DWORD *)StackCookie_4.lpVtbl->QueryInterface + 4),
                   StackCookie_4.lpVtbl,
                   v4,
                   &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &StackCookie) >= 0 )
            {
              if ( CPreviewTitleAreaWorkItem::_AddTitleToPropArray(this, v9, v10, StackCookie) >= 0 )
                ++*((_DWORD *)this + 13);
              ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescription *), struct IPropertyDescription *))StackCookie->lpVtbl->Release)(
                StackCookie->lpVtbl->Release,
                StackCookie);
            }
            ++v4;
          }
          while ( v4 < 2 );
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v9->lpVtbl->Release)(
            v9->lpVtbl->Release,
            v9);
        }
        (*((void (__thiscall **)(_DWORD, struct IShellItemArrayVtbl *))StackCookie_4.lpVtbl->QueryInterface + 2))(
          *((_DWORD *)StackCookie_4.lpVtbl->QueryInterface + 2),
          StackCookie_4.lpVtbl);
      }
    }
    else if ( CPreviewTitleAreaWorkItem::_AddFileCount(this, a2) >= 0 )
    {
      ++*((_DWORD *)this + 13);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v10->lpVtbl->Release)(
      v10->lpVtbl->Release,
      v10);
  }
}
