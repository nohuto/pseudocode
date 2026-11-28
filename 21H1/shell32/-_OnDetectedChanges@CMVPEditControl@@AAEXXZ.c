/*
 * XREFs of ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AAEXXZ @ 0x69B3ABD5 (-_CorrectPosLanguageOption@CMVPEditControl@@AAEXXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BEF6 (-_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_InIMEComposition@CMVPEditControl@@AAEHXZ @ 0x69B3C174 (-_InIMEComposition@CMVPEditControl@@AAEHXZ.c)
 *     ?_RespondToTextChange@CMVPEditControl@@AAEXXZ @ 0x69B3E2B8 (-_RespondToTextChange@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80 (-_UpdateToMCComplete@CMVPEditControl@@AAEJXZ.c)
 */

void __thiscall CMVPEditControl::_OnDetectedChanges(struct _charrange *this)
{
  LONG cpMin; // eax
  LONG v3; // eax

  if ( this[51].cpMax || this[51].cpMin )
  {
    cpMin = this[30].cpMin;
    LOBYTE(this[58].cpMax) |= 2u;
    (*(void (__thiscall **)(_DWORD, LONG, _DWORD))(*(_DWORD *)cpMin + 72))(*(_DWORD *)(*(_DWORD *)cpMin + 72), cpMin, 0);
    (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)this[30].cpMin + 80))(
      *(_DWORD *)(*(_DWORD *)this[30].cpMin + 80),
      this[30].cpMin);
    if ( !CMVPEditControl::_InIMEComposition((CMVPEditControl *)this) )
    {
      if ( this[51].cpMax )
        CMVPEditControl::_RespondToTextChange((CMVPEditControl *)this);
      if ( this[51].cpMin )
        CMVPEditControl::_GetTokenSelRange((HWND *)this, this + 33);
      CMVPEditControl::_UpdatePromptString((CMVPEditControl *)this);
      CMVPEditControl::_CorrectPosLanguageOption((CMVPEditControl *)this);
    }
    if ( (this[58].cpMax & 0x20) == 0 )
      CMVPEditControl::_UpdateToMCComplete((CMVPEditControl *)this);
    v3 = this[30].cpMin;
    this[51].cpMax = 0;
    this[51].cpMin = 0;
    (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)v3 + 84))(*(_DWORD *)(*(_DWORD *)v3 + 84), v3);
    (*(void (__thiscall **)(_DWORD, LONG, _DWORD))(*(_DWORD *)this[30].cpMin + 76))(
      *(_DWORD *)(*(_DWORD *)this[30].cpMin + 76),
      this[30].cpMin,
      0);
    LOBYTE(this[58].cpMax) &= ~2u;
  }
}
