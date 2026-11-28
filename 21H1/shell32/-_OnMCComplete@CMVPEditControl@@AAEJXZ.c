/*
 * XREFs of ?_OnMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3D27A
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3A9FB (-_CanShowMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_EnsureMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3B458 (-_EnsureMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_HideMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3C02C (-_HideMCComplete@CMVPEditControl@@AAEJXZ.c)
 */

int __thiscall CMVPEditControl::_OnMCComplete(CMVPEditControl *this)
{
  char v2; // bl
  int CanShowMCComplete; // esi
  int v4; // eax

  v2 = *((_BYTE *)this + 468);
  *((_BYTE *)this + 468) = v2 | 2;
  CanShowMCComplete = CMVPEditControl::_CanShowMCComplete(this);
  if ( !CanShowMCComplete )
  {
    if ( *((_DWORD *)this + 108) )
    {
      CanShowMCComplete = CMVPEditControl::_EnsureMCComplete(this);
      if ( CanShowMCComplete < 0 )
        goto LABEL_5;
      CanShowMCComplete = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 68) + 16))(
                            *(_DWORD *)(**((_DWORD **)this + 68) + 16),
                            *((_DWORD *)this + 68),
                            *((_DWORD *)this + 108));
      CoTaskMemFree(*((LPVOID *)this + 107));
      v4 = *((_DWORD *)this + 108);
      *((_BYTE *)this + 468) &= ~0x40u;
      *((_DWORD *)this + 107) = v4;
      *((_DWORD *)this + 108) = 0;
      *((_DWORD *)this + 70) = 0;
      *((_DWORD *)this + 114) = 0;
      *((_DWORD *)this + 113) = 0;
      if ( CanShowMCComplete < 0 )
LABEL_5:
        CMVPEditControl::_HideMCComplete(this);
    }
  }
  *((_BYTE *)this + 468) ^= (v2 ^ *((_BYTE *)this + 468)) & 2;
  return CanShowMCComplete;
}
