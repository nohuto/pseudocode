/*
 * XREFs of ?SetValue@CBooleanCheckMarkControl@@UAGJPAUIUnknown@@@Z @ 0x69B0D970
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CBooleanCheckMarkControl::SetValue(CBooleanCheckMarkControl *this, struct IUnknown *a2)
{
  int PropVariant; // esi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-18h] BYREF

  PropVariant = IUnknown_GetPropVariant((CMultipleValues *)a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    *((_DWORD *)this + 2) = PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return PropVariant;
}
