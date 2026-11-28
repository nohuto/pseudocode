/*
 * XREFs of ?_GetQueryKeyVal@CAssocPerceivedElement@@MAEIPAPBUQUERYKEYVAL@@@Z @ 0x69A70630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __thiscall CAssocPerceivedElement::_GetQueryKeyVal(
        CAssocPerceivedElement *this,
        const struct QUERYKEYVAL **a2)
{
  if ( *((_BYTE *)this + 164) )
  {
    *a2 = (const struct QUERYKEYVAL *)`CAssocPerceivedElement::_GetQueryKeyVal'::`7'::s_rgqkvPerceivedMeta;
    return 2;
  }
  else
  {
    *a2 = (const struct QUERYKEYVAL *)dword_6981CDA0;
    return 10;
  }
}
