/*
 * XREFs of ?HasExistingSplashScreen@CImmersiveWindowFactoryBase@@UAGJPAH@Z @ 0x103D85A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveWindowFactoryBase::HasExistingSplashScreen(CImmersiveWindowFactoryBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 17) != 0;
  return 0;
}
