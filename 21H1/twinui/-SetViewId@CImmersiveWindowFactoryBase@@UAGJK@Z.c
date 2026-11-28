/*
 * XREFs of ?SetViewId@CImmersiveWindowFactoryBase@@UAGJK@Z @ 0x100D2A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveWindowFactoryBase::SetViewId(CImmersiveWindowFactoryBase *this, unsigned int a2)
{
  *((_DWORD *)this + 6) = a2;
  return 0;
}
