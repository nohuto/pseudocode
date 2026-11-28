/*
 * XREFs of ?SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z @ 0x69BEA1CE
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BEC519 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BF7738 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 * Callees:
 *     ?_SwitchToResting@CMetadataElement@@AAEJXZ @ 0x698BCC09 (-_SwitchToResting@CMetadataElement@@AAEJXZ.c)
 *     ?_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA377 (-_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 *     ?_SwitchToInteractive@CMetadataElement@@AAEJXZ @ 0x69BEA442 (-_SwitchToInteractive@CMetadataElement@@AAEJXZ.c)
 */

int __thiscall CMetadataElement::SwitchToState(CMetadataElement *this, int a2, HWND a3)
{
  int result; // eax

  result = 1;
  if ( *((_DWORD *)this + 41) != a2 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        result = CMetadataElement::_SwitchToActive(this, a3);
      }
      else
      {
        if ( a2 != 2 )
          return -2147467259;
        result = CMetadataElement::_SwitchToInteractive(this);
      }
    }
    else
    {
      result = CMetadataElement::_SwitchToResting(this);
    }
    if ( result >= 0 )
      *((_DWORD *)this + 41) = a2;
  }
  return result;
}
