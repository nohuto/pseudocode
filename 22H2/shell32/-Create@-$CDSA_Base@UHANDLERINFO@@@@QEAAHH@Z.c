/*
 * XREFs of ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x1803E0A20
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1803E0F40 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x1803E15D4 (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E1A28 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<HANDLERINFO>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(64, a2);
  *a1 = v3;
  return v3 != 0LL;
}
