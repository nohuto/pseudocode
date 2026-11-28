/*
 * XREFs of ?Release@CPerfTrackProvider@@UAGKXZ @ 0x698FFDB0
 * Callers:
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??1CExplorerBrowser@@EAE@XZ @ 0x69955489 (--1CExplorerBrowser@@EAE@XZ.c)
 *     ?Release@CPerfTrackProvider@@WDA@AGKXZ @ 0x699AB3D0 (-Release@CPerfTrackProvider@@WDA@AGKXZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EAEPAXI@Z @ 0x699005C0 (--_ECPerfTrackProvider@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 13);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1);
  return v1;
}
