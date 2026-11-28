/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@QEAA@XZ @ 0x180120098
 * Callers:
 *     _std::vector_std::function_long___cdecl(void)__std::allocator_std::function_long___cdecl(void)_____::_Ucopy_std::function_long___cdecl(void)__const____::_1_::dtor$1 @ 0x18011FF16 (_std--vector_std--function_long___cdecl(void)__std--allocator_std--function_long___cdecl(void)__.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::function<long (void)> *,std::allocator<std::function<long (void)>>>::~_Uninitialized_backout_al<std::function<long (void)> *,std::allocator<std::function<long (void)>>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<std::function<long (void)>>>(*a1, a1[1]);
}
