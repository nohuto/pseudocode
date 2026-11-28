/*
 * XREFs of ?GetInternalName@CAssocHandler@@QAEJPAPBG@Z @ 0x69AB7EBF
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z @ 0x69ABB066 (-_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z.c)
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AAEJXZ @ 0x69ABAF04 (-_EnsureAppPath@CAssocHandler@@AAEJXZ.c)
 */

int __thiscall CAssocHandler::GetInternalName(CAssocHandler *this, const unsigned __int16 **a2)
{
  int result; // eax

  *a2 = 0;
  result = CAssocHandler::_EnsureAppPath(this);
  if ( result >= 0 )
    *a2 = (const unsigned __int16 *)*((_DWORD *)this + 27);
  return result;
}
