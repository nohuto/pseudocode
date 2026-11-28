/*
 * XREFs of ?_GetVerbDelegate@CAssocPerceivedElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x69A70B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x698D23D0 (-_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z.c)
 */

int __thiscall CAssocPerceivedElement::_GetVerbDelegate(
        HKEY *this,
        struct IQuerySource *a2,
        struct IAssociationElement **a3)
{
  *a3 = 0;
  if ( *((_BYTE *)this + 164) )
    return -2147467259;
  else
    return CAssocShellElement::_GetVerbDelegate(this, a2, a3);
}
