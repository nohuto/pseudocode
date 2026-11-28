/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x180245D7C
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024616C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@0@@Z @ 0x180245E88 (--$_Uninitialized_move@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V-$allocator@VStorag.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        char **a1,
        char *a2,
        char *a3)
{
  __int64 v6; // r15
  __int64 v7; // r14
  const struct std::nothrow_t *v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  const struct std::nothrow_t *v11; // rdi
  char *v12; // rax
  char *v13; // rsi
  char *v14; // rdx
  char *v15; // r8
  char *v16; // rcx
  char *result; // rax
  char *v18; // [rsp+58h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = (const struct std::nothrow_t *)(v7 + 1);
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = (const struct std::nothrow_t *)(v10 + v9);
    if ( v10 + v9 < (unsigned __int64)v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v11);
  v13 = v12;
  v18 = v12;
  try
  {
    v12[v6] = *a3;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::StorageBufferType *,Microsoft::Diagnostics::StorageBufferType *,std::allocator<Microsoft::Diagnostics::StorageBufferType>>(
        v16,
        a2,
        v12);
      v15 = &v13[v6 + 1];
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::StorageBufferType *,Microsoft::Diagnostics::StorageBufferType *,std::allocator<Microsoft::Diagnostics::StorageBufferType>>(
      v16,
      v14,
      v15);
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(a1[2] - *a1));
    *a1 = v13;
    a1[1] = (char *)v8 + (_QWORD)v13;
    a1[2] = (char *)v11 + (_QWORD)v13;
    result = &(*a1)[v6];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v18, v11);
    throw;
  }
  return result;
}
