/*
 * XREFs of ?GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z @ 0x1029A781
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ @ 0x102A257D (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ @ 0x102A3756 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

void *__thiscall AppCustomizedMenuMap::GetActiveToolInfo(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        void **a4,
        bool *a5)
{
  void *AggregateMenuItemsForView; // eax
  void *v6; // esi
  int v7; // ecx
  void **v8; // eax
  unsigned int v10; // [esp+0h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  _DWORD v13[3]; // [esp+10h] [ebp-28h] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-1Ch]
  BOOL v15; // [esp+20h] [ebp-18h]
  int v16; // [esp+24h] [ebp-14h]
  int v17; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v13[0] = 0;
  v13[1] = 0;
  *a3 = 0;
  *a5 = 0;
  v17 = 0;
  v13[2] = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  AggregateMenuItemsForView = (void *)AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                        this,
                                        a2,
                                        (struct InputDialAppToolsInfo *)v13);
  v6 = AggregateMenuItemsForView;
  if ( (int)AggregateMenuItemsForView >= 0 )
  {
    *a3 = v14;
    *a5 = v15;
    v7 = v13[0] + 28;
    *a4 = *(void **)(120 * *a3 + v13[0]);
    v8 = (void **)(v7 + 120 * *a3);
    if ( a4 + 7 != v8 )
      std::wstring::assign(a4 + 7, v8, 0, 0xFFFFFFFF);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      943,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      AggregateMenuItemsForView,
      v10,
      v11,
      v12);
  }
  std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)v13);
  return v6;
}
