/*
 * XREFs of ?Release@CINIPropSetStg@@UAGKXZ @ 0x69BAB750
 * Callers:
 *     ?Release@CINIPropSetStg@@W3AGKXZ @ 0x699AF610 (-Release@CINIPropSetStg@@W3AGKXZ.c)
 *     ?Release@CINIPropSetStg@@W7AGKXZ @ 0x699AF620 (-Release@CINIPropSetStg@@W7AGKXZ.c)
 *     ?Release@CINIPropSetStg@@WM@AGKXZ @ 0x699AF630 (-Release@CINIPropSetStg@@WM@AGKXZ.c)
 *     ??1CINIPropStg@@MAE@XZ @ 0x69BAAA45 (--1CINIPropStg@@MAE@XZ.c)
 *     _CINIPropSetStg_CreateInstanceEx@20 @ 0x69BAC1EB (_CINIPropSetStg_CreateInstanceEx@20.c)
 * Callees:
 *     ??_GCINIPropSetStg@@MAEPAXI@Z @ 0x69BAAB60 (--_GCINIPropSetStg@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CINIPropSetStg::Release(CINIPropSetStg *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CINIPropSetStg::`scalar deleting destructor'(this, 1);
  return v1;
}
