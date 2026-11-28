/*
 * XREFs of ?GetOriginURLFromExpandoProperties@@YGJPAUIShellItem@@PAPAG@Z @ 0x69B59FC6
 * Callers:
 *     ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598 (-ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x69B59F21 (-GetNamedPropertyStoreFromPropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall GetOriginURLFromExpandoProperties(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **),
        PWSTR *a2)
{
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // esi
  HRESULT NamedPropertyStoreFromPropVariant; // edi
  int v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-48h]
  void **v9; // [esp+4h] [ebp-44h]
  PROPVARIANT pvar; // [esp+10h] [ebp-38h] BYREF
  PROPVARIANT propvar; // [esp+20h] [ebp-28h] BYREF
  void *v12; // [esp+30h] [ebp-18h] BYREF
  struct tagPROPVARIANT v13; // [esp+34h] [ebp-14h] BYREF
  int v14; // [esp+44h] [ebp-4h]

  *a2 = 0;
  v12 = 0;
  v14 = 0;
  v4 = **a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  NamedPropertyStoreFromPropVariant = v4(v4, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12);
  if ( NamedPropertyStoreFromPropVariant >= 0 )
  {
    pvar.vt = 0;
    LOBYTE(v14) = 1;
    NamedPropertyStoreFromPropVariant = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v12 + 52))(
                                          *(_DWORD *)(*(_DWORD *)v12 + 52),
                                          v12,
                                          &PKEY_ExpandoProperties,
                                          &pvar);
    if ( NamedPropertyStoreFromPropVariant >= 0 )
    {
      *(_DWORD *)&v13.vt = 0;
      LOBYTE(v14) = 2;
      NamedPropertyStoreFromPropVariant = GetNamedPropertyStoreFromPropVariant((int)&pvar, &v13, v8, v9);
      if ( NamedPropertyStoreFromPropVariant >= 0 )
      {
        propvar.vt = 0;
        LOBYTE(v14) = 3;
        NamedPropertyStoreFromPropVariant = (*(int (__thiscall **)(_DWORD, _DWORD, const wchar_t *, PROPVARIANT *))(**(_DWORD **)&v13.vt + 12))(
                                              *(_DWORD *)(**(_DWORD **)&v13.vt + 12),
                                              *(_DWORD *)&v13.vt,
                                              L"OriginURL",
                                              &propvar);
        if ( NamedPropertyStoreFromPropVariant >= 0 )
          NamedPropertyStoreFromPropVariant = PropVariantToStringAlloc(&propvar, a2);
        PropVariantClear(&propvar);
      }
      LOBYTE(v14) = 1;
      v6 = *(_DWORD *)&v13.vt;
      if ( *(_DWORD *)&v13.vt )
      {
        *(_DWORD *)&v13.vt = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return NamedPropertyStoreFromPropVariant;
}
