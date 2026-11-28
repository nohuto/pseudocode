/*
 * XREFs of ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x180283EB8
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180283FDC (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009E014 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1802783C8 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_DoesMenuNeedsRefreshing(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  int AppToolsIdCollection; // eax
  unsigned int v6; // ebx
  __int64 v7; // r10
  __int64 i; // r8
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 1;
  v10 = 0LL;
  v11 = 0LL;
  AppToolsIdCollection = AppCustomizedMenuMap::GetAppToolsIdCollection(a1 + 8, *(_QWORD *)(a1 + 328), (__int64)&v10);
  v6 = AppToolsIdCollection;
  if ( AppToolsIdCollection >= 0 )
  {
    v7 = v10;
    if ( (a2[1] - *a2) / 168LL == (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 2 )
    {
      *a3 = 0;
      for ( i = 0LL; (unsigned int)i < (unsigned __int64)((a2[1] - *a2) / 168LL); i = (unsigned int)(i + 1) )
      {
        if ( *(_DWORD *)(168LL * (unsigned int)i + *a2) != *(_DWORD *)(v7 + 4 * i) )
        {
          *a3 = 1;
          break;
        }
      }
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AppToolsIdCollection);
  }
  std::vector<HWND__ *>::_Tidy((__int64)&v10);
  return v6;
}
