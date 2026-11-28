/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBQBU_tagpropertykey@@K_N@Z @ 0x69BE4A81
 * Callers:
 *     ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UAGJPAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x69BE5540 (-InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UAGJPAUIPropertyStore@@W4SECO.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *const *a3,
        unsigned int a4,
        bool a5)
{
  struct IPropertyStore *v5; // edx
  int v6; // ebx
  const struct _tagpropertykey *const *v7; // ecx
  unsigned int v8; // edi
  PROPVARIANT pvar; // [esp+1Ch] [ebp-20h] BYREF
  int v12; // [esp+38h] [ebp-4h]

  v5 = a2;
  v6 = 0;
  v7 = a3;
  v8 = 0;
  do
  {
    if ( v8 >= a4 )
      break;
    pvar.vt = 0;
    v12 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, const struct _tagpropertykey *const, PROPVARIANT *))v5->lpVtbl->GetValue)(
           v5->lpVtbl->GetValue,
           v5,
           v7[v8],
           &pvar) >= 0
      && pvar.vt )
    {
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *const, PROPVARIANT *))(**(_DWORD **)this + 24))(
             *(_DWORD *)(**(_DWORD **)this + 24),
             *(_DWORD *)this,
             a3[v8],
             &pvar);
    }
    v12 = -1;
    PropVariantClear(&pvar);
    v7 = a3;
    ++v8;
    v5 = a2;
  }
  while ( v6 >= 0 );
  return v6;
}
