/*
 * XREFs of ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QAEXH@Z @ 0x102A3904
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4FD2 (-_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

void __thiscall InputDialMenuStateModel::UpdateToolIndexOnRotation(HWND *this, int a2)
{
  void *AggregateMenuItemsForView; // eax
  int v4; // eax
  HWND v5; // edi
  int v6; // ecx
  unsigned int v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+8h] [ebp-2Ch]
  void **v10; // [esp+10h] [ebp-24h] BYREF
  int v11; // [esp+14h] [ebp-20h]
  int v12; // [esp+18h] [ebp-1Ch]
  int v13; // [esp+1Ch] [ebp-18h]
  int v14; // [esp+20h] [ebp-14h]
  int v15; // [esp+24h] [ebp-10h]
  int v16; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v10 = 0;
  v11 = 0;
  v16 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 2),
                                this[42],
                                (struct InputDialAppToolsInfo *)&v10);
  if ( (int)AggregateMenuItemsForView < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AggregateMenuItemsForView,
      v7,
      v8,
      v9);
  v4 = (v11 - (int)v10) / 120;
  v5 = this[94];
  v6 = (int)v5 + a2;
  if ( (int)v5 + a2 >= v4 - 1 )
    v6 = v4 - 1;
  if ( v6 < 0 )
    v6 = 0;
  this[94] = (HWND)v6;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    179,
    "UpdateToolIndexOnRotation: rotationDelta=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.Activ"
    "eToolIndex.new=%d",
    a2,
    v4,
    v5,
    v6);
  std::vector<InputDialMenuItem>::_Tidy(&v10);
}
