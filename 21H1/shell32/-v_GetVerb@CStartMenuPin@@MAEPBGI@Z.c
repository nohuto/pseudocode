/*
 * XREFs of ?v_GetVerb@CStartMenuPin@@MAEPBGI@Z @ 0x69B2F280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__thiscall CStartMenuPin::v_GetVerb(CStartMenuPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
    return 0;
  else
    return off_69827B60[a2];
}
