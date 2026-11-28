/*
 * XREFs of sub_18013F578 @ 0x18013F578
 * Callers:
 *     sub_180143B60 @ 0x180143B60 (sub_180143B60.c)
 * Callees:
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18013F578(__int64 a1)
{
  if ( !*(_DWORD *)a1 )
  {
    __debugbreak();
    Concurrency::details::_ReportUnobservedException((Concurrency::details *)a1);
  }
  sub_180128ADC(a1 + 32);
  __ExceptionPtrDestroy((void *)(a1 + 8));
}
