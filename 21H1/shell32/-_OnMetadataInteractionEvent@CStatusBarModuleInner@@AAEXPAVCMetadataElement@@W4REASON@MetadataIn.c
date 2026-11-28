/*
 * XREFs of ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BF7738
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2D40 (-OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z @ 0x69BEA1CE (-SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AAEXPBG@Z @ 0x69BF75A6 (-_InvokeVerb@CStatusBarModuleInner@@AAEXPBG@Z.c)
 */

int __thiscall CStatusBarModuleInner::_OnMetadataInteractionEvent(
        CStatusBarModuleInner *this,
        CMetadataElement *a2,
        int a3,
        unsigned __int16 *a4,
        int a5)
{
  int v6; // ebx
  int result; // eax
  CMetadataElement *v8; // ecx

  v6 = *((_DWORD *)a2 + 41);
  if ( a3 == 4 )
  {
LABEL_5:
    if ( v6 == 1 )
      CMetadataElement::SwitchToState(a2, 0, 0);
    goto LABEL_7;
  }
  if ( a3 != 5 )
  {
    if ( a3 != 6 )
      goto LABEL_7;
    WinSqmIncrementDWORD(0, 8278, 1);
    CStatusBarModuleInner::_InvokeVerb(this, a4);
    goto LABEL_5;
  }
  WinSqmIncrementDWORD(0, 8279, 1);
  v8 = (CMetadataElement *)*((_DWORD *)this + 49);
  if ( v8 )
  {
    CMetadataElement::SwitchToState(v8, 0, 0);
    *((_DWORD *)this + 49) = 0;
  }
  CMetadataElement::SwitchToState(a2, 1, 0);
LABEL_7:
  result = *((_DWORD *)a2 + 41);
  if ( a2 != *((CMetadataElement **)this + 49) || result == 1 )
  {
    if ( v6 != 1 && result == 1 )
      *((_DWORD *)this + 49) = a2;
  }
  else
  {
    *((_DWORD *)this + 49) = 0;
  }
  return result;
}
