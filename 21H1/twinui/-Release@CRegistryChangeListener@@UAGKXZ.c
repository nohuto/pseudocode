/*
 * XREFs of ?Release@CRegistryChangeListener@@UAGKXZ @ 0x10117D30
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x10117C87 (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 *     ?Release@CRegistryChangeListener@@W3AGKXZ @ 0x10162AC0 (-Release@CRegistryChangeListener@@W3AGKXZ.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x103CF384 (-_CleanupCB@CRegistryChangeListener@@AAEXXZ.c)
 * Callees:
 *     ??1CRegistryChangeListener@@AAE@XZ @ 0x103CF29C (--1CRegistryChangeListener@@AAE@XZ.c)
 */

signed __int32 __stdcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CRegistryChangeListener::~CRegistryChangeListener(this);
    operator delete(this);
  }
  return v1;
}
