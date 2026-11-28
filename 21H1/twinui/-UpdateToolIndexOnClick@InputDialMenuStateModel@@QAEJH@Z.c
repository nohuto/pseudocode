/*
 * XREFs of ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z @ 0x102A384E
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A49E6 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

int __thiscall InputDialMenuStateModel::UpdateToolIndexOnClick(HWND *this, int a2)
{
  int v3; // esi
  void *AggregateMenuItemsForView; // eax
  HWND v5; // edx
  int v7; // [esp-Ch] [ebp-40h]
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  void **v11; // [esp+10h] [ebp-24h] BYREF
  int v12; // [esp+14h] [ebp-20h]
  int v13; // [esp+18h] [ebp-1Ch]
  int v14; // [esp+1Ch] [ebp-18h]
  int v15; // [esp+20h] [ebp-14h]
  int v16; // [esp+24h] [ebp-10h]
  int v17; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v3 = 0;
  v11 = 0;
  v12 = 0;
  v17 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 2),
                                this[42],
                                (struct InputDialAppToolsInfo *)&v11);
  if ( (int)AggregateMenuItemsForView < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AggregateMenuItemsForView,
      v8,
      v9,
      v10);
  v5 = this[94];
  if ( a2 < (v12 - (int)v11) / 120 )
  {
    v7 = (v12 - (int)v11) / 120;
    this[94] = (HWND)a2;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      198,
      "UpdateToolIndexOnClick: index=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.ActiveToolIndex.new=%d",
      a2,
      v7,
      v5,
      a2);
  }
  else
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      191,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (void *)0x80070057,
      v8,
      v9,
      v10);
  }
  std::vector<InputDialMenuItem>::_Tidy(&v11);
  return v3;
}
