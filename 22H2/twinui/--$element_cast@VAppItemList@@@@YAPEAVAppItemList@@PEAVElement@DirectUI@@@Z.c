/*
 * XREFs of ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x18000B980
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000B170 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180262F70 (-OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<AppItemList>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           AppItemList::s_pClassInfo) )
    {
      return a1;
    }
  }
  return v1;
}
