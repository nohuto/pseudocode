/*
 * XREFs of ?_AddPropertiesFromPropListToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@@Z @ 0x69B40328
 * Callers:
 *     ?_PropertiesToUI@CSummaryPage@@AAEJXZ @ 0x69B4122E (-_PropertiesToUI@CSummaryPage@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z @ 0x69B40428 (-_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z.c)
 */

int __thiscall CSummaryPage::_AddPropertiesFromPropListToUI(
        struct IPropertyDescription *this,
        struct IPropertyProvider *a2)
{
  int v2; // ebx
  unsigned int v3; // edi
  CSummaryPage *v4; // ebx
  struct IPropertyDescriptionVtbl *lpVtbl; // [esp-10h] [ebp-4Ch]
  int v7; // [esp+10h] [ebp-2Ch]
  void *v8; // [esp+18h] [ebp-24h] BYREF
  struct IPropertyDescription *v9; // [esp+1Ch] [ebp-20h] BYREF
  unsigned int v10[5]; // [esp+20h] [ebp-1Ch] BYREF
  unsigned int v11; // [esp+34h] [ebp-8h] BYREF

  v9 = this;
  lpVtbl = this[9].lpVtbl;
  v2 = (*((int (__thiscall **)(_DWORD, struct IPropertyDescriptionVtbl *, const PROPERTYKEY *, GUID *, void **))lpVtbl->QueryInterface
        + 5))(
         *((_DWORD *)lpVtbl->QueryInterface + 5),
         lpVtbl,
         &PKEY_PropList_FullDetails,
         &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v8);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           &v11);
    v7 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      if ( v11 )
      {
        v4 = (CSummaryPage *)v9;
        do
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IPropertyDescription **))(*(_DWORD *)v8 + 16))(
                 *(_DWORD *)(*(_DWORD *)v8 + 16),
                 v8,
                 v3,
                 &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v9) >= 0 )
          {
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, unsigned int *))v9->lpVtbl->GetPropertyKey)(
                   v9->lpVtbl->GetPropertyKey,
                   v9,
                   v10) >= 0 )
              CSummaryPage::_AddPropertyDescriptionToUI(v4, a2, v9);
            ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescription *), struct IPropertyDescription *))v9->lpVtbl->Release)(
              v9->lpVtbl->Release,
              v9);
          }
          ++v3;
        }
        while ( v3 < v11 );
        v2 = v7;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v2;
}
