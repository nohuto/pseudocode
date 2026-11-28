/*
 * XREFs of ?_GetPropertyValue@CCalendarControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69A228F5
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69A227CD (-_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z.c)
 */

HRESULT __thiscall CCalendarControl::_GetPropertyValue(HWND *this, struct _GUID *a2, void **a3)
{
  HRESULT PropVariant; // esi
  HWND v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-40h]
  void **v8; // [esp+4h] [ebp-3Ch]
  unsigned int v9[5]; // [esp+14h] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-18h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  PropVariant = CCalendarControl::_GetPropVariant(this, &pvar);
  if ( PropVariant >= 0 )
  {
    qmemcpy(v9, &PKEY_Null, sizeof(v9));
    v5 = this[11];
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, HWND, unsigned int *))(*(_DWORD *)v5 + 12))(
        *(_DWORD *)(*(_DWORD *)v5 + 12),
        v5,
        v9);
    PropVariant = CreatePropertyValue(a2, (const struct _tagpropertykey *)a3, v7, v8);
    PropVariantClear(&pvar);
  }
  return PropVariant;
}
