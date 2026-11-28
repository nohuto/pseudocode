/*
 * XREFs of ?_IsJustDocked@CAutoPlayParams@@AAEHXZ @ 0x69ACE04D
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CAutoPlayParams::_IsJustDocked(CAutoPlayParams *this)
{
  int v1; // edx
  CMtPtLocal *v2; // esi

  v1 = 0;
  if ( (*((_DWORD *)this + 2) & 0x1FED) != 0 )
  {
    v2 = (CMtPtLocal *)*((_DWORD *)this + 8);
    if ( CMtPtLocal::CanUseVolume(v2) )
    {
      if ( (*(_BYTE *)(*((_DWORD *)v2 + 139) + 20) & 0x20) != 0 )
        ++v1;
    }
  }
  return v1;
}
