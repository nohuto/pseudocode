/*
 * XREFs of ?_FilterPidl@CMenuSFToolbar@@MAEHPBU_ITEMID_CHILD@@@Z @ 0x69CE41A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

BOOL __thiscall CMenuSFToolbar::_FilterPidl(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  BOOL result; // eax

  result = 0;
  if ( a2 )
    return CMenuSFToolbar::CallCB(this, a2, 0x10000000u, 0, 0) == 0;
  return result;
}
