/*
 * XREFs of ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x180089240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetInnerWorkArea(CBandWorkArea *this, struct tagRECT *a2)
{
  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(a2, (const RECT *)((char *)this + 56));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
}
