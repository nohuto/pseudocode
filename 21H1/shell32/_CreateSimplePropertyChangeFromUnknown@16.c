/*
 * XREFs of _CreateSimplePropertyChangeFromUnknown@16 @ 0x69BE8E17
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?GetValue@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69BE72E0 (-GetValue@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_GetPropertyKey@@YGJPAUIUnknown@@PAU_tagpropertykey@@@Z @ 0x69BE76C9 (-IUnknown_GetPropertyKey@@YGJPAUIUnknown@@PAU_tagpropertykey@@@Z.c)
 */

int __fastcall CreateSimplePropertyChangeFromUnknown(int a1, CMultipleValues *a2, const IID *a3, void **a4)
{
  int PropertyKey; // esi
  PROPERTYKEY key; // [esp+14h] [ebp-2Ch] BYREF
  PROPVARIANT propvar; // [esp+28h] [ebp-18h] BYREF

  PropertyKey = IUnknown_GetPropertyKey((_DWORD **)a2, &key);
  if ( PropertyKey >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyKey = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropertyKey >= 0 )
    {
      PropertyKey = PSCreateSimplePropertyChange(PKA_SET, &key, &propvar, a3, a4);
      PropVariantClear(&propvar);
    }
  }
  return PropertyKey;
}
