/*
 * XREFs of ?IsUnavailableNetDrive@CMtPtRemote@@UAEHXZ @ 0x69C523C0
 * Callers:
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AAEXXZ @ 0x69C52DDF (-_UpdateWNetGCStatus@CMtPtRemote@@AAEXXZ.c)
 */

BOOL __thiscall CMtPtRemote::IsUnavailableNetDrive(CMtPtRemote *this)
{
  int v2; // esi
  BOOL v3; // ebx

  v2 = *((_DWORD *)this + 140);
  CMtPtRemote::_UpdateWNetGCStatus(this);
  v3 = *((_DWORD *)this + 140) == 1201;
  if ( (v2 == 1201) != v3 )
    SHChangeNotify(0x2000, 5u, (char *)this + 32, 0);
  return v3;
}
