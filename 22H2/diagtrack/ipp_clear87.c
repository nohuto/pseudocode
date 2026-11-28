/*
 * XREFs of ipp_clear87 @ 0x1802D86C9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ipp_clear87()
{
  char v0; // fps
  __int64 v1; // r9

  __asm { fnclex }
  v1 = 0LL;
  if ( (v0 & 1) != 0 )
    v1 = 16LL;
  if ( (v0 & 4) != 0 )
    v1 |= 8uLL;
  if ( (v0 & 8) != 0 )
    v1 |= 4uLL;
  if ( (v0 & 0x10) != 0 )
    v1 |= 2uLL;
  if ( (v0 & 0x20) != 0 )
    v1 |= 1uLL;
  if ( (v0 & 2) != 0 )
    return v1 | 0x80000;
  return v1;
}
