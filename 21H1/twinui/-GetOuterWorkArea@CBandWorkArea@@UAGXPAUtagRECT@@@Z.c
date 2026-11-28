/*
 * XREFs of ?GetOuterWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z @ 0x100B9BC0
 * Callers:
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z @ 0x100B9B60 (-GetOuterWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall CBandWorkArea::GetOuterWorkArea(CBandWorkArea *this, LPRECT lprcDst)
{
  AcquireSRWLockShared((PSRWLOCK)this + 15);
  CopyRect(lprcDst, (const RECT *)((char *)this + 24));
  ReleaseSRWLockShared((PSRWLOCK)this + 15);
}
