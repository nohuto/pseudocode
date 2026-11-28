/*
 * XREFs of ?GetAttributes@CMtPtRemote@@UAEKXZ @ 0x69C51F90
 * Callers:
 *     ?IsFormatted@CMtPtRemote@@UAEHXZ @ 0x69C52380 (-IsFormatted@CMtPtRemote@@UAEHXZ.c)
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::GetAttributes(CMtPtRemote *this)
{
  int v2; // esi

  v2 = -1;
  if ( CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
    return **((_DWORD **)this + 139);
  return v2;
}
