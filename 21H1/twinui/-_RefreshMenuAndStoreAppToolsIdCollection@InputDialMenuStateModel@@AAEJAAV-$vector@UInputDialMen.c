/*
 * XREFs of ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AAEJAAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A5ACF
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C76E (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@.c)
 */

void *__thiscall InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(int this, _DWORD *a2)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 176) + 4))(*(_DWORD *)(this + 176));
  if ( (int)v3 < 0 )
  {
    v4 = 627;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3,
      v6,
      v7,
      v8);
    return v3;
  }
  v3 = (void *)(***(int (__thiscall ****)(_DWORD, _DWORD *))(this + 176))(*(_DWORD *)(this + 176), a2);
  if ( (int)v3 < 0 )
  {
    v4 = 628;
    goto LABEL_3;
  }
  v3 = (void *)AppCustomizedMenuMap::StoreAppToolsIdCollection((int **)(this + 8), *(_DWORD *)(this + 168), a2);
  if ( (int)v3 < 0 )
  {
    v4 = 629;
    goto LABEL_3;
  }
  return 0;
}
