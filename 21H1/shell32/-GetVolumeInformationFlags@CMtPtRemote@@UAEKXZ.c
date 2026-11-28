/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtRemote@@UAEKXZ @ 0x69C52300
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::GetVolumeInformationFlags(CMtPtRemote *this)
{
  int updated; // eax
  int v3; // edx
  int v4; // eax

  updated = CMtPtRemote::_UpdateGFAAndGVIInfo(this);
  v3 = 0;
  if ( updated )
  {
    v4 = *((_DWORD *)this + 139);
    if ( *(_DWORD *)(v4 + 144) )
      return *(_DWORD *)(v4 + 80);
  }
  return v3;
}
