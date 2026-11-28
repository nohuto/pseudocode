/*
 * XREFs of ?_AllowMakeDefault@CImmersiveOpenWithUI@@AAE_NW4OPENWITH_STORETILE@1@@Z @ 0x10287E68
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028B167 (-_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall CImmersiveOpenWithUI::_AllowMakeDefault(int this, int a2)
{
  char v2; // bl
  int v3; // eax

  if ( *(_BYTE *)(this + 304) )
    return 0;
  v2 = 1;
  if ( a2 == 1 )
    return 0;
  v3 = *(_DWORD *)(this + 276);
  if ( (v3 & 0x40) == 0 )
    goto LABEL_6;
  if ( (v3 & 1) == 0 )
  {
    if ( (*(_BYTE *)(this + 308) & 2) == 0 )
      return 0;
LABEL_6:
    if ( (v3 & 1) == 0 && (*(_BYTE *)(this + 308) & 2) == 0 )
      return v2;
  }
  if ( !DirectUI::TouchCheckBox::GetCheckedState(*(_DWORD *)(this + 132)) )
    return 0;
  return v2;
}
