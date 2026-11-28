/*
 * XREFs of ??$_Uninit_move@PAU_PROCESSOR_POWER_INFORMATION@@PAU1@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YGPAU_PROCESSOR_POWER_INFORMATION@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AB99
 * Callers:
 *     ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IAEXI@Z @ 0x1027649E (-_Reallocate@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninit_move<_PROCESSOR_POWER_INFORMATION *,_PROCESSOR_POWER_INFORMATION *,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        char *a1,
        char *a2,
        char *a3,
        int a4,
        int a5,
        int a6)
{
  char *result; // eax
  char *i; // edx
  const void *v9; // esi
  void *v10; // edi

  result = a3;
  for ( i = a1; i != a2; i += 24 )
  {
    v9 = i;
    v10 = result;
    result += 24;
    qmemcpy(v10, v9, 0x18u);
  }
  return result;
}
