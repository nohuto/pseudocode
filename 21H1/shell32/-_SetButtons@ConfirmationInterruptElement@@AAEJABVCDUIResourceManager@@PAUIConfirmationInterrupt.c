/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B29AC9
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB (-_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AAEJ_N@Z @ 0x69B2691A (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AAEJ_N@Z.c)
 */

int __thiscall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  int result; // eax
  unsigned int i; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // edi
  unsigned int v8; // [esp+8h] [ebp-8h] BYREF

  result = (*(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, unsigned int *))(*(_DWORD *)a3 + 12))(
             *(_DWORD *)(*(_DWORD *)a3 + 12),
             a3,
             &v8);
  if ( result >= 0 )
  {
    for ( i = 0; i < 18; i += 2 )
    {
      v6 = StrToID((&off_69827B04)[i]);
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      if ( (v8 & dword_69827B00[i]) != 0 )
      {
        result = DirectUI::Element::SetLayoutPos(Descendent, 1);
        if ( result >= 0 )
          result = DirectUI::Element::SetEnabled(Descendent, 1);
      }
      else
      {
        result = DirectUI::Element::SetLayoutPos(Descendent, -3);
        if ( result >= 0 )
          result = DirectUI::Element::SetEnabled(Descendent, 0);
      }
    }
    if ( result >= 0 && (v8 & 0x100) != 0 )
      return ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v8 & 1);
  }
  return result;
}
