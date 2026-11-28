/*
 * XREFs of ?SetValue@CDrawPercentFull@@UAGJPAUIUnknown@@@Z @ 0x69B0D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDrawPercentFull::SetValue(CDrawPercentFull *this, struct IUnknown *a2)
{
  int PropVariant; // edi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-18h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant((CMultipleValues *)a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    if ( propvarIn.vt )
    {
      *((_DWORD *)this + 1) = 0;
      *((_DWORD *)this + 11) = PropVariantToUInt32WithDefault(&propvarIn, 0);
      if ( *((_DWORD *)this + 11) > 0x64u )
        *((_DWORD *)this + 11) = 100;
    }
    else
    {
      *((_DWORD *)this + 11) = 0;
      *((_DWORD *)this + 1) = 1;
    }
    PropVariantClear(&propvarIn);
  }
  return PropVariant;
}
