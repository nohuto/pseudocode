/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x1801469F4
 * Callers:
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Umove_if_noexcept_::_1_::dtor$0 @ 0x1802BFD33 (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void____ea_1802BFD33.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&__::_1_::dtor$0 @ 0x1802C5DAD (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void___cdecl(bool)__.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::function<void (void)> *,std::allocator<std::function<void (void)>>>::~_Uninitialized_backout_al<std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(*a1, a1[1]);
}
