/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch$0 @ 0x1802305AD
 * Callers:
 *     <none>
 * Callees:
 *     ?_Get_data@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@2@XZ @ 0x180033DB0 (-_Get_data@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z @ 0x18004B668 (-deallocate@-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 data; // rax

  data = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Get_data(*(_QWORD *)(a2 + 48));
  sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::deallocate(data, *(void **)(a2 + 56));
  throw;
}
