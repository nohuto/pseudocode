/*
 * XREFs of ?Create@?$CDSA_Base@UHANDLERINFO@@@@QAEHH@Z @ 0x69BAFD51
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AAEJXZ @ 0x69BB05E1 (-_FlushOldHandlers@CItemHandlerCache@@AAEJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<HANDLERINFO>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(44, cItemGrow);
  *this = v3;
  return v3 != 0;
}
