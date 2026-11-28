/*
 * XREFs of ?Release@CViewGroup@@UAGKXZ @ 0x69C03380
 * Callers:
 *     ?Release@CViewGroup@@W3AGKXZ @ 0x699B2040 (-Release@CViewGroup@@W3AGKXZ.c)
 *     ?CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCViewGroup@@@Z @ 0x69C01580 (-CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCVie.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730 (-s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CViewGroup@@AAE@XZ @ 0x69C010B9 (--1CViewGroup@@AAE@XZ.c)
 */

signed __int32 __stdcall CViewGroup::Release(CViewGroup *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CViewGroup::~CViewGroup(this);
    operator delete(this);
  }
  return v1;
}
