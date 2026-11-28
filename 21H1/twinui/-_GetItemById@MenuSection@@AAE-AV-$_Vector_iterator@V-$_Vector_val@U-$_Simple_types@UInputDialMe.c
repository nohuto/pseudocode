/*
 * XREFs of ?_GetItemById@MenuSection@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@ABIPA_N@Z @ 0x1029E161
 * Callers:
 *     ?GetItemIndexFromId@MenuSection@@QAEIABIPA_N@Z @ 0x1029AD84 (-GetItemIndexFromId@MenuSection@@QAEIABIPA_N@Z.c)
 *     ?RemoveTool@MenuSection@@QAEJABI@Z @ 0x1029B874 (-RemoveTool@MenuSection@@QAEJABI@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall MenuSection::_GetItemById(_DWORD *this, _DWORD *a2, _DWORD *a3, bool *a4)
{
  _DWORD *v4; // edx
  _DWORD *i; // ecx
  _DWORD *result; // eax

  v4 = (_DWORD *)this[2];
  for ( i = (_DWORD *)this[1]; i != v4; i += 30 )
  {
    if ( *a3 == *i )
      break;
  }
  result = a2;
  *a2 = i;
  *a4 = i != v4;
  return result;
}
