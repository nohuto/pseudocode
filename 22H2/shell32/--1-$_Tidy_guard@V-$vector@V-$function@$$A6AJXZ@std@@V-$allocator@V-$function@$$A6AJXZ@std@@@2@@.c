/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@@std@@QEAA@XZ @ 0x180120078
 * Callers:
 *     _std::vector_std::function_long___cdecl(void)__std::allocator_std::function_long___cdecl(void)_____::vector_std::function_long___cdecl(void)__std::allocator_std::function_long___cdecl(void)______::_1_::dtor$2 @ 0x180120029 (_std--vector_std--function_long___cdecl(void)__std--allocator_std--function_long____ea_180120029.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAXXZ @ 0x180120180 (-_Tidy@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@AEAAXX.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<std::function<long (void)>>>::~_Tidy_guard<std::vector<std::function<long (void)>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<std::function<long (void)>>::_Tidy();
  return result;
}
