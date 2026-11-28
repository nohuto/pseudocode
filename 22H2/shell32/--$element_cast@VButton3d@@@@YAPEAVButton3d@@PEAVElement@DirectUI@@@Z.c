/*
 * XREFs of ??$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z @ 0x18037EA24
 * Callers:
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x18037F978 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<Button3d>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           Button3d::Class) )
    {
      return a1;
    }
  }
  return v1;
}
