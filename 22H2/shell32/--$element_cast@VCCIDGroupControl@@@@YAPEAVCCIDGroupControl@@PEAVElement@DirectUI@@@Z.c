/*
 * XREFs of ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x1801070CC
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180106A54 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<CCIDGroupControl>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CCIDGroupControl::Class) )
    {
      return a1;
    }
  }
  return v1;
}
