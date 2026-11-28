/*
 * XREFs of ?Release@CInfoTip@@UAGKXZ @ 0x69A85C10
 * Callers:
 *     ?Release@CInfoTip@@W3AGKXZ @ 0x699AA330 (-Release@CInfoTip@@W3AGKXZ.c)
 *     ?Release@CInfoTip@@W7AGKXZ @ 0x699AA340 (-Release@CInfoTip@@W7AGKXZ.c)
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CInfoTip@@AAE@XZ @ 0x69A8559D (--1CInfoTip@@AAE@XZ.c)
 */

signed __int32 __stdcall CInfoTip::Release(CInfoTip *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CInfoTip::~CInfoTip(this);
    operator delete(this);
  }
  return v1;
}
