/*
 * XREFs of ?_SwitchToInteractive@CMetadataElement@@AAEJXZ @ 0x69BEA442
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z @ 0x69BEA1CE (-SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA377 (-_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 */

int __thiscall CMetadataElement::_SwitchToInteractive(CMetadataElement *this)
{
  int result; // eax

  result = 1;
  if ( !*((_BYTE *)this + 181) && !*((_BYTE *)this + 180) )
  {
    result = CMetadataElement::_SwitchToActive(this, 0);
    if ( result >= 0 )
    {
      (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 42) + 84))(*((_DWORD *)this + 42));
      return 0;
    }
  }
  return result;
}
