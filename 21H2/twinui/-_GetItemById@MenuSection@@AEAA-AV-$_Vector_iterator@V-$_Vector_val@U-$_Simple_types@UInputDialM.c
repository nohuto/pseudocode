/*
 * XREFs of ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x18027C600
 * Callers:
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x1802784F0 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x1802793BC (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MenuSection::_GetItemById(__int64 a1, _QWORD *a2, _DWORD *a3, bool *a4)
{
  _DWORD *v4; // r10
  _DWORD *i; // rax

  v4 = *(_DWORD **)(a1 + 16);
  for ( i = *(_DWORD **)(a1 + 8); i != v4; i += 42 )
  {
    if ( *a3 == *i )
      break;
  }
  *a2 = i;
  *a4 = i != v4;
  return a2;
}
