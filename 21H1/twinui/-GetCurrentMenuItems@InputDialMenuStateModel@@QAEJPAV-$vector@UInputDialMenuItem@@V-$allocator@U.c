/*
 * XREFs of ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x10299310 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

void *__thiscall InputDialMenuStateModel::GetCurrentMenuItems(HWND *this, int a2)
{
  void *AggregateMenuItemsForView; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-3Ch]
  const char *v7; // [esp+4h] [ebp-38h]
  int v8; // [esp+8h] [ebp-34h]
  const struct InputDialMenuItem *v9[6]; // [esp+10h] [ebp-2Ch] BYREF
  int v10; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  memset(v9, 0, sizeof(v9));
  v10 = 0;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 2),
                                this[42],
                                (struct InputDialAppToolsInfo *)v9);
  v4 = AggregateMenuItemsForView;
  if ( (int)AggregateMenuItemsForView >= 0 )
  {
    LOBYTE(v10) = 1;
    std::vector<InputDialMenuItem>::operator=((InputDialMenuItem **)a2, v9);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      147,
      "CurrentMenuItems: _foregroundApp=0x%08x, size=%d",
      this[42],
      (*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) / 120);
    std::vector<InputDialMenuItem>::_Tidy((void ***)v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      142,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AggregateMenuItemsForView,
      v6,
      v7,
      v8);
    std::vector<InputDialMenuItem>::_Tidy((void ***)v9);
    return v4;
  }
}
