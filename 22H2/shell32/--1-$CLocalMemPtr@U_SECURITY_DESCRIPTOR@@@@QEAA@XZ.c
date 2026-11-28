/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x1802A5228
 * Callers:
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$0 @ 0x18016141C (_CEnumHandlers--CEnumHandlers_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$0 @ 0x1802C0032 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1 @ 0x1802C003E (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$1.c)
 *     _GetDiskInformation_::_1_::dtor$0 @ 0x1803BF03E (_GetDiskInformation_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$2 @ 0x1803BFC6D (_MountDiscImage_--_1_--dtor$2.c)
 *     _COtherUsersBarrierPage::LayoutInitialized_::_1_::dtor$0 @ 0x1804451E0 (_COtherUsersBarrierPage--LayoutInitialized_--_1_--dtor$0.c)
 *     _CFSTransfer::_CheckForStreamLoss_::_1_::dtor$0 @ 0x180467B86 (_CFSTransfer--_CheckForStreamLoss_--_1_--dtor$0.c)
 *     _CFSTransfer::_CopySecurityInformation_::_1_::dtor$0 @ 0x180467F23 (_CFSTransfer--_CopySecurityInformation_--_1_--dtor$0.c)
 *     _CFSTransfer::_ReadPersistentACLs_::_1_::dtor$0 @ 0x18046B673 (_CFSTransfer--_ReadPersistentACLs_--_1_--dtor$0.c)
 *     _SHCopyStreamWithProgress2_::_1_::dtor$0 @ 0x18049D570 (_SHCopyStreamWithProgress2_--_1_--dtor$0.c)
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2 @ 0x180514FAF (_CExecuteOpenSearchDescription--_ShowInstallDialog_--_1_--dtor$2.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D2098 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
