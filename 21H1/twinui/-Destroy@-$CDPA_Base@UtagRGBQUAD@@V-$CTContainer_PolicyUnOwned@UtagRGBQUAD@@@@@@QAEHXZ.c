/*
 * XREFs of ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QAEHXZ @ 0x103EBE3B
 * Callers:
 *     ??1BUCKET@@QAE@XZ @ 0x103EBD90 (--1BUCKET@@QAE@XZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z @ 0x103EC04B (-_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z.c)
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     _DPA_Destroy@4 @ 0x103D79A0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(struct _DPA **this)
{
  BOOL result; // eax
  struct _DPA *v3; // edi

  result = 1;
  v3 = *this;
  if ( *this )
  {
    DPA_EnumCallback(v3, CPickerController::OnDefaultCommand, 0);
    DPA_Destroy(v3);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
