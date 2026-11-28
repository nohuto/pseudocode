/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ @ 0x698C141B
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171 (-CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UAGJXZ @ 0x69BF5D60 (-OnTabletModeChanged@CProperTreeHost@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x698EF503 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z @ 0x699A45EB (-ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z.c)
 */

void __thiscall CProperTreeHost::UpdateFadingExpandoStyle(CProperTreeHost *this)
{
  int v2; // edx
  TabletModeHelpers *v3; // [esp+0h] [ebp-8h]

  if ( TabletModeHelpers::IsTabletMode(v3) || (unsigned __int8)TabletModeHelpers::ShouldApplyTouchImprovement() )
    v2 = 0;
  else
    v2 = 0x200000;
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 64) + 88))(
    *(_DWORD *)(**((_DWORD **)this + 64) + 88),
    *((_DWORD *)this + 64),
    0x200000,
    v2);
}
