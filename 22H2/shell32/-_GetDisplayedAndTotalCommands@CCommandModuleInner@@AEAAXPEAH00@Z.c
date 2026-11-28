/*
 * XREFs of ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x18010C768
 * Callers:
 *     ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18010C6C0 (-GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x18037FE64 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180380048 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800FDD28 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_GetDisplayedAndTotalCommands(
        CCommandModuleInner *this,
        int *a2,
        int *a3,
        int *a4)
{
  int v7; // edi
  int v8; // esi
  int v9; // r13d
  int i; // ebx
  struct _DPA *v11; // rcx
  int v12; // eax
  char *Ptr; // rax
  int v14; // eax
  int v15; // edx
  const struct tagSIZE *Extent; // rax
  DirectUI::Element *v17; // [rsp+20h] [rbp-68h]
  struct DirectUI::Value *v19; // [rsp+30h] [rbp-58h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = 0; ; ++i )
  {
    v11 = (struct _DPA *)*((_QWORD *)this + 30);
    v12 = v11 ? *(_DWORD *)v11 : 0;
    if ( i >= v12 )
      break;
    v17 = (DirectUI::Element *)*((_QWORD *)g_pfn_DPA_GetPtr(v11, i) + 3);
    if ( v17 )
    {
      Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 30), i);
      v14 = IsRightSideCommand((const struct _GUID *)(Ptr + 8));
      v15 = v9 + 1;
      if ( v14 )
        v15 = v9;
      v9 = v15;
      v19 = 0LL;
      Extent = DirectUI::Element::GetExtent(v17, &v19);
      if ( Extent->cx > 0 && Extent->cy > 0 )
        ++v7;
      ++v8;
      CValuePtr::Release(&v19);
    }
  }
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
  if ( a4 )
    *a4 = v9;
}
