/*
 * XREFs of ?AddRef@CAutoComplete@@WBM@AGKXZ @ 0x699AF100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CAutoComplete::AddRef(int a1)
{
  return CBaseCategorizer::AddRef((CBaseCategorizer *)(a1 - 28));
}
