/*
 * XREFs of ?QueryContinue@CLowDiskSpaceUI@@UAGJXZ @ 0x69A7AA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 */

BOOL __stdcall CLowDiskSpaceUI::QueryContinue(CLowDiskSpaceUI *this)
{
  int v1; // esi

  v1 = *((_DWORD *)this + 6);
  return v1 != CLowDiskSpaceUI::_GetCurrentState((int)this, 1);
}
