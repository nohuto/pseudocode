/*
 * XREFs of ?_UpdateOnSelChange@CMVPEditControl@@AAEXXZ @ 0x69B3E85D
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B3D71D (-_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DetectUserChanges@CMVPEditControl@@AAEJXZ @ 0x69B3ADF5 (-_DetectUserChanges@CMVPEditControl@@AAEJXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AAEHXZ @ 0x69B3C174 (-_InIMEComposition@CMVPEditControl@@AAEHXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80 (-_UpdateToMCComplete@CMVPEditControl@@AAEJXZ.c)
 */

void __thiscall CMVPEditControl::_UpdateOnSelChange(CMVPEditControl *this)
{
  char v2; // al

  v2 = *((_BYTE *)this + 468);
  if ( (v2 & 3) == 0 )
  {
    *((_BYTE *)this + 468) = v2 | 2;
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 60) + 72))(
      *(_DWORD *)(**((_DWORD **)this + 60) + 72),
      *((_DWORD *)this + 60),
      0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 60) + 80))(
      *(_DWORD *)(**((_DWORD **)this + 60) + 80),
      *((_DWORD *)this + 60));
    CMVPEditControl::_DetectUserChanges(this, (int)this);
    if ( !CMVPEditControl::_InIMEComposition(this) )
      CMVPEditControl::_UpdatePromptString(this);
    if ( (*((_BYTE *)this + 468) & 0x20) == 0 )
      CMVPEditControl::_UpdateToMCComplete(this);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 60) + 84))(
      *(_DWORD *)(**((_DWORD **)this + 60) + 84),
      *((_DWORD *)this + 60));
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 60) + 76))(
      *(_DWORD *)(**((_DWORD **)this + 60) + 76),
      *((_DWORD *)this + 60),
      0);
    *((_BYTE *)this + 468) &= ~2u;
  }
}
