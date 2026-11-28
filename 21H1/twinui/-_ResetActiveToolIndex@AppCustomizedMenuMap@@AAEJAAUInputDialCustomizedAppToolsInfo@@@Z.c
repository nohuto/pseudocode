/*
 * XREFs of ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1029F145
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029B680 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1029B76F (-RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z @ 0x1029B9D6 (-ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C178 (-SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@V-$allocato.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPAI@Z @ 0x1029E2D3 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV-$vector@V-$shared_ptr@VMenuS.c)
 */

int __thiscall AppCustomizedMenuMap::_ResetActiveToolIndex(
        AppCustomizedMenuMap *this,
        struct InputDialCustomizedAppToolsInfo *a2)
{
  bool ViewIndexFromSectionIdAndItemId; // al
  _DWORD *v3; // ebx
  bool v4; // al
  _DWORD *v5; // ecx
  int *v6; // esi
  int *v7; // edi
  bool v8; // al
  _DWORD *v9; // edi
  _DWORD *v10; // esi
  int v12; // [esp+10h] [ebp-14h] BYREF
  int v13; // [esp+14h] [ebp-10h]
  int v14; // [esp+18h] [ebp-Ch]
  _DWORD *v15; // [esp+1Ch] [ebp-8h]
  int v16; // [esp+20h] [ebp-4h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    146,
    "_ResetActiveToolIndex");
  v16 = 0;
  ViewIndexFromSectionIdAndItemId = AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
                                      (int **)a2,
                                      *((_DWORD *)a2 + 4),
                                      *((_DWORD *)a2 + 5),
                                      &v16);
  v15 = (_DWORD *)((char *)a2 + 12);
  v3 = (_DWORD *)((char *)a2 + 24);
  if ( ViewIndexFromSectionIdAndItemId )
  {
    *((_DWORD *)a2 + 3) = v16;
    v8 = AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
           (int **)a2,
           *((_DWORD *)a2 + 7),
           *((_DWORD *)a2 + 8),
           &v16);
    v5 = v15;
    if ( v8 )
    {
      *v3 = v16;
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  v4 = AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
         (int **)a2,
         *((_DWORD *)a2 + 7),
         *((_DWORD *)a2 + 8),
         &v16);
  v5 = v15;
  if ( !v4 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    *v15 = 0;
    v5[1] = v13;
    v5[2] = v14;
LABEL_6:
    v12 = 0;
    v6 = &v12;
    v13 = 0;
    v14 = 0;
    v7 = (int *)((char *)a2 + 24);
    goto LABEL_7;
  }
  v6 = (int *)((char *)a2 + 24);
  v7 = v15;
LABEL_7:
  *v7 = *v6;
  v10 = v6 + 1;
  v9 = v7 + 1;
  *v9 = *v10;
  v9[1] = v10[1];
LABEL_9:
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    178,
    "_ResetActiveToolIndex: ActiveToolIndex = %d, PreviouslyActiveToolIndex = %d ",
    *v5,
    *v3);
  return 0;
}
