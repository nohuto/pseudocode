/*
 * XREFs of ?DirectForVolume@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACA850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDirectVolume@CAutoPlayParams@@SGJPBG@Z @ 0x69ACCBFE (-SetDirectVolume@CAutoPlayParams@@SGJPBG@Z.c)
 */

int __stdcall CAutoPlayDirect::DirectForVolume(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *savedregs; // [esp+0h] [ebp+0h]

  return CAutoPlayParams::SetDirectVolume(savedregs);
}
