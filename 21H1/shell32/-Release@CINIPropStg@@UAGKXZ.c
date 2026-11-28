/*
 * XREFs of ?Release@CINIPropStg@@UAGKXZ @ 0x69BAB780
 * Callers:
 *     ?Open@CINIPropSetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z @ 0x69BAB490 (-Open@CINIPropSetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z.c)
 * Callees:
 *     ??_ECINIPropStg@@MAEPAXI@Z @ 0x69BAAB90 (--_ECINIPropStg@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CINIPropStg::Release(CINIPropStg *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CINIPropStg::`vector deleting destructor'(this, 1);
  return v1;
}
