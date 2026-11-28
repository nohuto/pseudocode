/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x18032300C
 * Callers:
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$0 @ 0x1801617E1 (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$0.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$2 @ 0x180161805 (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$2.c)
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x18016211B (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x180336A63 (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 *     _OperationTileElement::_SetTileAccName_::_1_::dtor$0 @ 0x180337C12 (_OperationTileElement--_SetTileAccName_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$0 @ 0x1803396F2 (_COperationStatusTile--_UpdateSummary_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$1 @ 0x1803396FE (_COperationStatusTile--_UpdateSummary_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$0 @ 0x180339A6A (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$1 @ 0x180339A76 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x180339A82 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$3 @ 0x180339A8E (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$3.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2 @ 0x180409E35 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$2.c)
 *     _CConfirmationInterrupt::GetDescription_::_1_::dtor$1 @ 0x18040B255 (_CConfirmationInterrupt--GetDescription_--_1_--dtor$1.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$0 @ 0x18040D1BD (_CTransferConfirmation--_AddStatus_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$1 @ 0x18040D1C9 (_CTransferConfirmation--_AddStatus_--_1_--dtor$1.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x18040EBA4 (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_SetupForInUseByApp_::_1_::dtor$0 @ 0x180410E2C (_CTransferConfirmation--_SetupForInUseByApp_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x180430190 (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _SetElementPropertyPath_::_1_::dtor$1 @ 0x1804864FA (_SetElementPropertyPath_--_1_--dtor$1.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x180487861 (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x18048BCCE (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
