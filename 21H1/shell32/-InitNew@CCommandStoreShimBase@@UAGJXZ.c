/*
 * XREFs of ?InitNew@CCommandStoreShimBase@@UAGJXZ @ 0x69B30180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommandStoreShimBase::InitNew(CCommandStoreShimBase *this)
{
  return *((_DWORD *)this + 13) != 0 ? 0x8000FFFF : 0;
}
