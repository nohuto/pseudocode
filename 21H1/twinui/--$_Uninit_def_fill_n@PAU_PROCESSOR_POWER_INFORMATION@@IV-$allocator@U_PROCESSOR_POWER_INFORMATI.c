/*
 * XREFs of ??$_Uninit_def_fill_n@PAU_PROCESSOR_POWER_INFORMATION@@IV?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YGXPAU_PROCESSOR_POWER_INFORMATION@@IAAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AB1F
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QAEXI@Z @ 0x10277F84 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_def_fill_n<_PROCESSOR_POWER_INFORMATION *,unsigned int,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        char *a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  void *v6; // edi

  while ( a2 )
  {
    v6 = a1;
    --a2;
    a1 += 24;
    memset(v6, 0, 0x18u);
  }
}
