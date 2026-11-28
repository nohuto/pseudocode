/*
 * XREFs of ?_GetGVIDriveFlags@CMtPtRemote@@EAEHXZ @ 0x69C526D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::_GetGVIDriveFlags(CMtPtRemote *this)
{
  int v2; // esi
  _DWORD *v3; // eax

  v2 = 0;
  if ( CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 139);
    if ( v3[36] )
    {
      v2 = (v3[20] & 0x10) << 9;
      if ( v3[19] > 0xCu )
        v2 |= 0x20u;
      if ( (v3[20] & 8) != 0 )
        return v2 | 0x800;
    }
  }
  return v2;
}
