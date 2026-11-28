/*
 * XREFs of _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch$9 @ 0x180236CF6
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x18003483C (-deallocate@-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@Q.c)
 *     ?_Destroy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXPEAVblob@bond@@0@Z @ 0x1800DB77C (-_Destroy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@AEAAXPEAVblob@bond@@0@Z.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<bond::blob>::_Destroy(a1, *(_QWORD *)(a2 + 120), *(_QWORD *)(a2 + 32));
  std::allocator<std::wstring>::deallocate(v3, *(void **)(a2 + 112), *(_QWORD *)(a2 + 136));
  throw;
}
