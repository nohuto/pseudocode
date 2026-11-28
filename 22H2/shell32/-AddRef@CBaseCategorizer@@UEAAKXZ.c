/*
 * XREFs of ?AddRef@CBaseCategorizer@@UEAAKXZ @ 0x1800DD1D0
 * Callers:
 *     ?AddRef@CBaseCategorizer@@W7EAAKXZ @ 0x180153290 (-AddRef@CBaseCategorizer@@W7EAAKXZ.c)
 *     ?AddRef@CBaseCategorizer@@WBA@EAAKXZ @ 0x1801532A0 (-AddRef@CBaseCategorizer@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseCategorizer::AddRef(CBaseCategorizer *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 11);
}
