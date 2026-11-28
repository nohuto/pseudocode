/*
 * XREFs of ?GetInnerWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z @ 0x100FB860
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z @ 0x100FB7F0 (-GetInnerWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall CBandWorkArea::GetInnerWorkArea(CBandWorkArea *this, LPRECT lprcDst)
{
  AcquireSRWLockShared((PSRWLOCK)this + 15);
  CopyRect(lprcDst, (const RECT *)((char *)this + 40));
  ReleaseSRWLockShared((PSRWLOCK)this + 15);
}
