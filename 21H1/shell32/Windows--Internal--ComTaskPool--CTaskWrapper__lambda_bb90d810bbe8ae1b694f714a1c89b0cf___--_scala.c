/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___::_scalar_deleting_destructor_ @ 0x69995DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKnownFoldersFilter@@QAE@XZ @ 0x6996EE94 (--1CKnownFoldersFilter@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___::_scalar_deleting_destructor_(
        _DWORD *lpMem,
        char a2)
{
  CKnownFoldersFilter::~CKnownFoldersFilter((CKnownFoldersFilter *)(lpMem + 3));
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
