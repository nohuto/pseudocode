/*
 * XREFs of ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x180420B40
 * Callers:
 *     ??1BUCKET@@QEAA@XZ @ 0x180420AC0 (--1BUCKET@@QEAA@XZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180420E14 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18006C0A0 (DPA_EnumCallback.c)
 *     DPA_Destroy @ 0x1804065E0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(HDPA *a1)
{
  struct _DPA *v1; // rdi
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    DPA_EnumCallback(
      *a1,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(v1);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
