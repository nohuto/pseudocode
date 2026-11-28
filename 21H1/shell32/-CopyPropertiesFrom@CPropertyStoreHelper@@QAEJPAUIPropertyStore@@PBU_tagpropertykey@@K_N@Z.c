/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBU_tagpropertykey@@K_N@Z @ 0x69AA7D6F
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AAAE20 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore@@@Z @ 0x69BD9D9B (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        bool a5)
{
  struct IPropertyStore *v5; // edx
  int v6; // edi
  const struct _tagpropertykey *v7; // ecx
  unsigned int v8; // ebx
  const struct _tagpropertykey *v11; // [esp+18h] [ebp-24h]
  PROPVARIANT pvar; // [esp+1Ch] [ebp-20h] BYREF
  int v13; // [esp+38h] [ebp-4h]

  v5 = a2;
  v6 = 0;
  v7 = a3;
  v8 = 0;
  v11 = a3;
  do
  {
    if ( v8 >= a4 )
      break;
    pvar.vt = 0;
    v13 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))v5->lpVtbl->GetValue)(
           v5->lpVtbl->GetValue,
           v5,
           v7,
           &pvar) >= 0
      && pvar.vt )
    {
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, PROPVARIANT *))(**(_DWORD **)this + 24))(
             *(_DWORD *)(**(_DWORD **)this + 24),
             *(_DWORD *)this,
             v11,
             &pvar);
    }
    v13 = -1;
    PropVariantClear(&pvar);
    ++v8;
    v5 = a2;
    v7 = ++v11;
  }
  while ( v6 >= 0 );
  return v6;
}
