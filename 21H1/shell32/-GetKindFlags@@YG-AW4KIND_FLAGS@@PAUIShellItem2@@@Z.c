/*
 * XREFs of ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x69C445E4
 * Callers:
 *     ?_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45D71 (-_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z @ 0x69A85603 (-ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z.c)
 *     ?ParseKindFlags@@YG?AW4KIND_FLAGS@@ABUtagPROPVARIANT@@@Z @ 0x69C2CCF6 (-ParseKindFlags@@YG-AW4KIND_FLAGS@@ABUtagPROPVARIANT@@@Z.c)
 */

int __thiscall GetKindFlags(int (__thiscall ***this)(_DWORD, void *, GUID *, void **))
{
  int v1; // ebp
  int v2; // edi
  const struct tagPROPVARIANT *v3; // ecx
  PROPVARIANT pvar; // [esp+10h] [ebp-28h] BYREF
  void *v6[4]; // [esp+24h] [ebp-14h] BYREF
  int v7; // [esp+34h] [ebp-4h]

  v2 = 0;
  v6[0] = 0;
  v7 = 0;
  if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((int *)v6, this, 8, (int)&PKEY_Kind, 1) >= 0 )
  {
    pvar.vt = 0;
    LOBYTE(v7) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v6[0] + 20))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 20),
           v6[0],
           &PKEY_Kind,
           &pvar) >= 0
      && pvar.vt
      && wil::PropVariant::ChangeType((wil::PropVariant *)&pvar, v1, (unsigned __int16)v3, v3) >= 0 )
    {
      v2 = ParseKindFlags(&pvar);
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v6);
  return v2;
}
