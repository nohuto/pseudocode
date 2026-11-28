/*
 * XREFs of ?_SetLineHelper@CProgressDialogUI@@AAEJKPBGH@Z @ 0x69BC3077
 * Callers:
 *     ?_HandleChangeLine@CProgressDialogUI@@AAEXKPBGH@Z @ 0x69BC2777 (-_HandleChangeLine@CProgressDialogUI@@AAEXKPBGH@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AAEXXZ @ 0x69BC494C (-_UserCancelled@CProgressDialogUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CProgressDialogUI::_SetLineHelper(
        CProgressDialogUI *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // esi
  int v7; // edi

  v5 = StrToID(off_698285B8[a2]);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  DirectUI::Element::SetContentString(Descendent, a3);
  v7 = a2 != 0 ? 0 : 4;
  if ( a4 )
    v7 |= 0x40u;
  DirectUI::Element::SetContentAlign(Descendent, v7);
  return 0;
}
