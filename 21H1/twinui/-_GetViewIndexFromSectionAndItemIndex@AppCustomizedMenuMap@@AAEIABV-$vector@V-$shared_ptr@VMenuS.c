/*
 * XREFs of ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AAEIABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1029E299
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPAI@Z @ 0x1029E2D3 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV-$vector@V-$shared_ptr@VMenuS.c)
 * Callees:
 *     <none>
 */

int __stdcall AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(int **a1, int a2, int a3)
{
  int v3; // esi
  int v4; // edi
  int *v5; // ebx
  int v6; // ecx

  v3 = a2;
  v4 = 0;
  if ( a2 )
  {
    v5 = *a1;
    do
    {
      v6 = *v5;
      v5 += 2;
      v4 += (*(_DWORD *)(v6 + 8) - *(_DWORD *)(v6 + 4)) / 120;
      --v3;
    }
    while ( v3 );
  }
  return v4 + a3;
}
