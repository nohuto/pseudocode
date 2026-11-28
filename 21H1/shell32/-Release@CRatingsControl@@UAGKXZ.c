/*
 * XREFs of ?Release@CRatingsControl@@UAGKXZ @ 0x69BBA220
 * Callers:
 *     ?Release@CRatingsControl@@W3AGKXZ @ 0x699AFD60 (-Release@CRatingsControl@@W3AGKXZ.c)
 *     ?Release@CRatingsControl@@W7AGKXZ @ 0x699AFD70 (-Release@CRatingsControl@@W7AGKXZ.c)
 *     ?Release@CRatingsControl@@WBE@AGKXZ @ 0x699AFD80 (-Release@CRatingsControl@@WBE@AGKXZ.c)
 *     ?Release@CRatingsControl@@WBI@AGKXZ @ 0x699AFD90 (-Release@CRatingsControl@@WBI@AGKXZ.c)
 *     ?Release@CRatingsControl@@WBM@AGKXZ @ 0x699AFDA0 (-Release@CRatingsControl@@WBM@AGKXZ.c)
 *     ?Release@CRatingsControl@@WCA@AGKXZ @ 0x699AFDB0 (-Release@CRatingsControl@@WCA@AGKXZ.c)
 *     ?s_EditWindowProc@CRatingsControl@@CGJPAUHWND__@@IIJ@Z @ 0x69BBB580 (-s_EditWindowProc@CRatingsControl@@CGJPAUHWND__@@IIJ@Z.c)
 *     _CRatingsControl_CreateInstance@12 @ 0x69BBB770 (_CRatingsControl_CreateInstance@12.c)
 * Callees:
 *     ??_ECRatingsControl@@EAEPAXI@Z @ 0x69BB9BE0 (--_ECRatingsControl@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CRatingsControl::Release(CRatingsControl *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
    CRatingsControl::`vector deleting destructor'(this, 1);
  return v1;
}
