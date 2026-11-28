/*
 * XREFs of ?_SaveChunkBuffer@CGrep@@AAEXXZ @ 0x10311A8D
 * Callers:
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CGrep::_SaveChunkBuffer(HLOCAL *this)
{
  HLOCAL v2; // eax

  if ( this[31] )
  {
    LocalFree(this[31]);
    this[31] = 0;
    this[32] = 0;
  }
  v2 = this[28];
  if ( v2 )
  {
    this[31] = v2;
    this[32] = this[29];
    this[28] = 0;
    this[29] = 0;
    this[30] = 0;
  }
}
