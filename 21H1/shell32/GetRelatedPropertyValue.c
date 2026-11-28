/*
 * XREFs of GetRelatedPropertyValue @ 0x698F6B13
 * Callers:
 *     GetPropertyTooltip @ 0x698F6AAC (GetPropertyTooltip.c)
 *     ?_SetVerb@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x69BF7B95 (-_SetVerb@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetPropertyValue @ 0x698C02DF (GetPropertyValue.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall GetRelatedPropertyValue(void *a1, int a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  int PropertyValue; // edi
  PROPVARIANT pvar; // [esp+18h] [ebp-24h] BYREF
  void *v9[4]; // [esp+28h] [ebp-14h] BYREF
  int v10; // [esp+38h] [ebp-4h]

  *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v9[0] = 0;
  v10 = 0;
  PropertyValue = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, void **))(*(_DWORD *)a2 + 96))(
                    *(_DWORD *)(*(_DWORD *)a2 + 96),
                    a2,
                    a3,
                    &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    v9);
  if ( PropertyValue >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    LOBYTE(v10) = 1;
    PropertyValue = GetPropertyValue(a1, v9[0], &pvar);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *, _DWORD, _DWORD *))(*(_DWORD *)v9[0] + 88))(
                        *(_DWORD *)(*(_DWORD *)v9[0] + 88),
                        v9[0],
                        &pvar,
                        0,
                        a4);
      if ( a5 )
        (*(void (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)v9[0] + 32))(
          *(_DWORD *)(*(_DWORD *)v9[0] + 32),
          v9[0],
          1,
          a5);
    }
    PropVariantClear(&pvar);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return PropertyValue;
}
