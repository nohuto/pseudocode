/*
 * XREFs of ?CancelDirectForVolume@CAutoPlayDirect@@UAGJXZ @ 0x69ACA500
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearDirectVolume@CAutoPlayParams@@SGJXZ @ 0x69ACA60D (-ClearDirectVolume@CAutoPlayParams@@SGJXZ.c)
 */

// attributes: thunk
int __stdcall CAutoPlayDirect::CancelDirectForVolume(CAutoPlayDirect *this)
{
  return CAutoPlayParams::ClearDirectVolume();
}
