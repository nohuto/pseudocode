/*
 * XREFs of ?InitNew@CCommandStoreShimBase@@UEAAJXZ @ 0x18033E810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::InitNew(CCommandStoreShimBase *this)
{
  return *((_DWORD *)this + 18) != 0 ? 0x8000FFFF : 0;
}
