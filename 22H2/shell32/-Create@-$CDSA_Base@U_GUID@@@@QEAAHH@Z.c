/*
 * XREFs of ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x18003C458
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18003A210 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800CD3D0 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1800CD4AC (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z @ 0x18022C3E0 (-AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<_GUID>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(16, a2);
  *a1 = v3;
  return v3 != 0LL;
}
