/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180108FA4
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180108F5C (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     _CWrapOldCallback::CWrapOldCallback_::_1_::dtor$0 @ 0x1802C66F7 (_CWrapOldCallback--CWrapOldCallback_--_1_--dtor$0.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1802C670C (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x1802C6748 (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1803153CC (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x18031890C (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     _CBitBucketViewCB::CBitBucketViewCB_::_1_::dtor$0 @ 0x180340446 (_CBitBucketViewCB--CBitBucketViewCB_--_1_--dtor$0.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x180340674 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z @ 0x180361C5C (--_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z.c)
 *     _CMergedFolderViewCB::CMergedFolderViewCB_::_1_::dtor$0 @ 0x180380603 (_CMergedFolderViewCB--CMergedFolderViewCB_--_1_--dtor$0.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x180380618 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803A8B58 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1803A8ECC (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     _CControlPanelViewCallback::CControlPanelViewCallback_::_1_::dtor$0 @ 0x1803D86BC (_CControlPanelViewCallback--CControlPanelViewCallback_--_1_--dtor$0.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803D86D0 (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     _CResultsFolderViewCB::CResultsFolderViewCB_::_1_::dtor$0 @ 0x1803E2FA7 (_CResultsFolderViewCB--CResultsFolderViewCB_--_1_--dtor$0.c)
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x1803E330C (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x18047775D (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1804777A8 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     _CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB_::_1_::dtor$0 @ 0x1804A91E2 (_CHomeGroupUserGroupedViewCB--CHomeGroupUserGroupedViewCB_--_1_--dtor$0.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x1804A92CC (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     _CNetFolderViewCB::CNetFolderViewCB_::_1_::dtor$0 @ 0x1804C9EC1 (_CNetFolderViewCB--CNetFolderViewCB_--_1_--dtor$0.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x1804C9ED4 (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 5);
}
