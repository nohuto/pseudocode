/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x1802A5990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, unsigned int a2)
{
  return CLayoutManager::_UpdateWorkArea((__int64)this - 80, a2);
}
