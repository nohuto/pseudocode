/*
 * XREFs of ?v_GetVerb@CTaskbandPin@@MAEPBGI@Z @ 0x69BA0AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__thiscall CTaskbandPin::v_GetVerb(CTaskbandPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
    return 0;
  else
    return off_698281F8[a2];
}
