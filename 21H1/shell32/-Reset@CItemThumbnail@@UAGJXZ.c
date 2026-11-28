/*
 * XREFs of ?Reset@CItemThumbnail@@UAGJXZ @ 0x69B0B720
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetTLT@CItemThumbnail@@AAEJIH@Z @ 0x698CDD8C (-_ResetTLT@CItemThumbnail@@AAEJIH@Z.c)
 */

int __stdcall CItemThumbnail::Reset(CItemThumbnail *this)
{
  return CItemThumbnail::_ResetTLT(this, 0, 0);
}
