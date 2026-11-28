/*
 * XREFs of ?Release@COpenWithExplorerCommandEnumerator@@UEAAKXZ @ 0x180281DC0
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x180153900 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x180154670 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x180281E30 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Release(COpenWithExplorerCommandEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
