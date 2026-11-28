/*
 * XREFs of ?Release@CRegistryChangeListener@@UAGKXZ @ 0x6995C750
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x6995C6AD (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x69979441 (-_CleanupCB@CRegistryChangeListener@@AAEXXZ.c)
 *     ?Release@CRegistryChangeListener@@W3AGKXZ @ 0x699B5B90 (-Release@CRegistryChangeListener@@W3AGKXZ.c)
 * Callees:
 *     ??1CRegistryChangeListener@@AAE@XZ @ 0x6997951C (--1CRegistryChangeListener@@AAE@XZ.c)
 */

signed __int32 __stdcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  signed __int32 v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CRegistryChangeListener::~CRegistryChangeListener(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
