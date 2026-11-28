/*
 * XREFs of ?OnDisplayNodeCallback@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUEventMsg@@@Z @ 0x102B78F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppListTileRearrangeBehavior::OnDisplayNodeCallback(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct EventMsg *a3)
{
  if ( *((_DWORD *)a3 + 1) != 32775 || !*((_BYTE *)this + 116) || *((_DWORD *)a3 + 4) != 5 )
    return 0x40000;
  *((_DWORD *)a3 + 7) = 0;
  return 262145;
}
