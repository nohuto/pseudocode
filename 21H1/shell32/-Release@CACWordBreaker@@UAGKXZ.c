/*
 * XREFs of ?Release@CACWordBreaker@@UAGKXZ @ 0x69C55500
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     ??_ECACWordBreaker@@MAEPAXI@Z @ 0x69BA0C90 (--_ECACWordBreaker@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CACWordBreaker::Release(CACWordBreaker *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CACWordBreaker::`vector deleting destructor'(this, 1);
  return v1;
}
