/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ @ 0x1804B8730
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1804B9490 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetVolumeInformationFlags(CMtPtRemote *this)
{
  int updated; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  updated = CMtPtRemote::_UpdateGFAAndGVIInfo(this);
  v3 = 0;
  if ( updated )
  {
    v4 = *((_QWORD *)this + 72);
    if ( *(_DWORD *)(v4 + 144) )
      return *(unsigned int *)(v4 + 80);
  }
  return v3;
}
