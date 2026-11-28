/*
 * XREFs of ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180249AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocPerceivedElement::_GetVerbDelegate(
        CAssocShellElement *this,
        STRSAFE_PCNZWCH pszSrc,
        struct IAssociationElement **a3,
        unsigned __int64 a4)
{
  *a3 = 0LL;
  if ( *((_BYTE *)this + 200) )
    return 2147500037LL;
  else
    return CAssocShellElement::_GetVerbDelegate(this, pszSrc, a3, a4);
}
