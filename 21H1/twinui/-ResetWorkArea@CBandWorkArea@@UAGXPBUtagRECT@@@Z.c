/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UAGXPBUtagRECT@@@Z @ 0x100FBD40
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 */

void __stdcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, RECT *lprc1)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 15);
  if ( !EqualRect(lprc1, (const RECT *)((char *)this + 24)) )
  {
    *((_BYTE *)this + 56) = 1;
    CopyRect((LPRECT)((char *)this + 24), lprc1);
    CopyRect((LPRECT)((char *)this + 40), lprc1);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 16), lprc1, (RTL_SRWLOCK *)this + 28);
}
