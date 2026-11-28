/*
 * XREFs of ?GetSource@CAssocPerceivedElement@@MAGJABU_GUID@@PAPAX@Z @ 0x69A6E6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSource@CAssocElement@@UAGJABU_GUID@@PAPAX@Z @ 0x698E2D80 (-GetSource@CAssocElement@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CAssocPerceivedElement::GetSource(CAssocPerceivedElement *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0;
  if ( *((_BYTE *)this + 164) )
    return -2147467259;
  else
    return CAssocElement::GetSource(this, a2, a3);
}
