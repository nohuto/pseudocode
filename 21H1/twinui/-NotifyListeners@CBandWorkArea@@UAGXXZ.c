/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UAGXXZ @ 0x100FB890
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __stdcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  tagRECT rcDst; // [esp+Ch] [ebp-14h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 15);
  CopyRect(&rcDst, (const RECT *)((char *)this + 40));
  ReleaseSRWLockShared((PSRWLOCK)this + 15);
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 16), &rcDst, (RTL_SRWLOCK *)this + 22);
}
