/*
 * XREFs of ??1CDiscretionaryShareHelper@@QEAA@XZ @ 0x1803619A0
 * Callers:
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0 @ 0x180160546 (_CUADBLog--_GarbageCollectSlow_--_1_--dtor$0.c)
 *     _CPublishedItemEnumerator::CPublishedItemEnumerator_::_1_::dtor$0 @ 0x180361793 (_CPublishedItemEnumerator--CPublishedItemEnumerator_--_1_--dtor$0.c)
 *     _FindFirstUsersFilesDescriptionForUser_::_1_::dtor$0 @ 0x1803B17EA (_FindFirstUsersFilesDescriptionForUser_--_1_--dtor$0.c)
 *     _CUADBLog::_RebuildSessionSlow_::_1_::dtor$0 @ 0x18050FE3A (_CUADBLog--_RebuildSessionSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0 @ 0x1805100C9 (_CUADBLog--_SnapRValuesSlow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18006FDB8 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 */

void __fastcall CDiscretionaryShareHelper::~CDiscretionaryShareHelper(struct _DPA **this)
{
  if ( *this )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(this);
}
