/*
 * XREFs of ?GetGameBarPid@GameBarWatchDog@@QAEKXZ @ 0x101E0885
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z @ 0x101DBEA6 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GameBarWatchDog::GetGameBarPid(GameBarWatchDog *this)
{
  _RTL_CRITICAL_SECTION *v2; // edi
  int v3; // esi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 4));
  v3 = *((_DWORD *)this + 9);
  if ( v2 )
    LeaveCriticalSection(v2);
  return v3;
}
