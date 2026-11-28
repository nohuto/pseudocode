/*
 * XREFs of ?_GetMenuSectionById@AppCustomizedMenuMap@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPA_N@Z @ 0x1029E193
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029B680 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1029B76F (-RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPAI@Z @ 0x1029E2D3 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV-$vector@V-$shared_ptr@VMenuS.c)
 * Callees:
 *     <none>
 */

_DWORD *__stdcall AppCustomizedMenuMap::_GetMenuSectionById(_DWORD *a1, int a2, int a3, bool *a4)
{
  _DWORD **v4; // edx
  _DWORD **i; // ecx
  _DWORD *result; // eax

  *a4 = 0;
  v4 = *(_DWORD ***)(a2 + 4);
  for ( i = *(_DWORD ***)a2; i != v4; i += 2 )
  {
    if ( a3 == **i )
      break;
  }
  result = a1;
  *a1 = i;
  *a4 = i != v4;
  return result;
}
