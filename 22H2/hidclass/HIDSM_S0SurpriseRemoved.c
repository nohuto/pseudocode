/*
 * XREFs of HIDSM_S0SurpriseRemoved @ 0x1C0020A80
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C001E914 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 */

__int64 __fastcall HIDSM_S0SurpriseRemoved(__int64 a1)
{
  HidpFdoCompletePendingS0IrpIfFastResumeDisabled(*(_QWORD **)(a1 + 960));
  return 2013LL;
}
