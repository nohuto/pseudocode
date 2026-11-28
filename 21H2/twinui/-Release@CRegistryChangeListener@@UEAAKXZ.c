/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x18006C1F0
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18006C11C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x1800F61F0 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1803FC210 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803FC0D4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CRegistryChangeListener::`scalar deleting destructor'(this, a2);
  return v2;
}
