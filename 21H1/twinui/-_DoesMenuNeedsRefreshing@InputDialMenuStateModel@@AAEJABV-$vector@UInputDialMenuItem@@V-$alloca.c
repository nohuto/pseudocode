/*
 * XREFs of ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PA_N@Z @ 0x102A3BF6
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1029AD14 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAV-$vector@IV-$allocator@I@std@@@.c)
 */

void *__thiscall InputDialMenuStateModel::_DoesMenuNeedsRefreshing(int *this, int a2, _BYTE *a3)
{
  void *AppToolsIdCollection; // eax
  void *v4; // esi
  unsigned int v5; // ecx
  _DWORD *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  int v11; // [esp+10h] [ebp-18h] BYREF
  int v12; // [esp+14h] [ebp-14h]
  int v13; // [esp+18h] [ebp-10h]
  int v14; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  *a3 = 1;
  v14 = 0;
  AppToolsIdCollection = (void *)AppCustomizedMenuMap::GetAppToolsIdCollection(
                                   (int)(this + 2),
                                   (int)a3,
                                   this[42],
                                   (int)&v11);
  v4 = AppToolsIdCollection;
  if ( (int)AppToolsIdCollection >= 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) / 120 == (v12 - v11) >> 2 )
    {
      *a3 = 0;
      v5 = 0;
      v6 = *(_DWORD **)a2;
      while ( v5 < (*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) / 120 )
      {
        if ( *v6 != *(_DWORD *)(v11 + 4 * v5) )
        {
          *a3 = 1;
          break;
        }
        ++v5;
        v6 += 30;
      }
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      607,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AppToolsIdCollection,
      v8,
      v9,
      v10);
  }
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v11);
  return v4;
}
