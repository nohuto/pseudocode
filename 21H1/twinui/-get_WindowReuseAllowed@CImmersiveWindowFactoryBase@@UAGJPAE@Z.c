/*
 * XREFs of ?get_WindowReuseAllowed@CImmersiveWindowFactoryBase@@UAGJPAE@Z @ 0x103D8760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveWindowFactoryBase::get_WindowReuseAllowed(
        CImmersiveWindowFactoryBase *this,
        unsigned __int8 *a2)
{
  int v2; // edx

  if ( !a2 )
    return -2147467261;
  v2 = 0;
  *a2 = *((_BYTE *)this + 53);
  return v2;
}
