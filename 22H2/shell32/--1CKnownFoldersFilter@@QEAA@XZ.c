/*
 * XREFs of ??1CKnownFoldersFilter@@QEAA@XZ @ 0x180204BA8
 * Callers:
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$3 @ 0x1801610A6 (_CExplorerBrowser--_BrowseToView_--_1_--dtor$3.c)
 *     _IsLibraryLocationOwnedByAnotherMachine_::_1_::dtor$0 @ 0x18020CE81 (_IsLibraryLocationOwnedByAnotherMachine_--_1_--dtor$0.c)
 *     _ShouldSuppressGrouping_::_1_::dtor$0 @ 0x18022E718 (_ShouldSuppressGrouping_--_1_--dtor$0.c)
 *     _SHGetPropertyStoreFromPropertyParsingName_::_1_::dtor$0 @ 0x18031A8A5 (_SHGetPropertyStoreFromPropertyParsingName_--_1_--dtor$0.c)
 *     _GetDefaultSaveLocation_::_1_::dtor$5 @ 0x180464351 (_GetDefaultSaveLocation_--_1_--dtor$5.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$1 @ 0x180477769 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$1.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$2 @ 0x180477779 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CKnownFoldersFilter::~CKnownFoldersFilter(CKnownFoldersFilter *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
