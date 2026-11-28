/*
 * XREFs of ?_GetPropertyStoreFromValue@CIconListControl@@AAEJPAPAUIPropertyStore@@@Z @ 0x698BE27A
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CIconListControl::_GetPropertyStoreFromValue(CIconListControl *this, struct IPropertyStore **a2)
{
  HRESULT PropVariant; // esi
  struct IUnknown *v4; // [esp+0h] [ebp-34h]
  struct tagPROPVARIANT *v5; // [esp+4h] [ebp-30h]
  PROPVARIANT pvar; // [esp+10h] [ebp-24h] BYREF
  void *ppv[4]; // [esp+20h] [ebp-14h] BYREF
  int v8; // [esp+30h] [ebp-4h]

  *(_DWORD *)&pvar.vt = 0;
  *a2 = 0;
  memset(&pvar.decVal.Hi32, 0, 12);
  v8 = 0;
  PropVariant = IUnknown_GetPropVariant(v4, v5);
  if ( PropVariant >= 0 )
  {
    PropVariant = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv[0] = 0;
      LOBYTE(v8) = 1;
      PropVariant = PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, ppv);
      if ( PropVariant >= 0 )
      {
        PropVariant = (*(int (__thiscall **)(_DWORD, void *, LONG, LONG))(*(_DWORD *)ppv[0] + 16))(
                        *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                        ppv[0],
                        pvar.hVal.HighPart,
                        pvar.lVal);
        if ( PropVariant >= 0 )
          PropVariant = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IPropertyStore **))ppv[0])(
                          **(_DWORD **)ppv[0],
                          ppv[0],
                          &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          a2);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    }
  }
  PropVariantClear(&pvar);
  return PropVariant;
}
