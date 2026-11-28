/*
 * XREFs of ?GetSerialNumber@CMtPtRemote@@UAEJPAK@Z @ 0x69C52280
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::GetSerialNumber(CMtPtRemote *this, unsigned int *a2)
{
  int v3; // esi
  int v4; // ecx

  v3 = -2147467259;
  if ( CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v4 = *((_DWORD *)this + 139);
    if ( *(_DWORD *)(v4 + 144) )
    {
      v3 = 0;
      *a2 = *(_DWORD *)(v4 + 72);
    }
  }
  return v3;
}
