/*
 * XREFs of ??0?$weak_ref@$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z @ 0x18020F558
 * Callers:
 *     ?make_weak_ref@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x180216F60 (-make_weak_ref@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@win.c)
 * Callees:
 *     ??0?$weak_source_producer@$00@impl@winrt@@QEAA@XZ @ 0x18020F5AC (--0-$weak_source_producer@$00@impl@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::weak_ref<1>::weak_ref<1>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 result; // rax
  int v6; // r8d

  winrt::impl::weak_source_producer<1>::weak_source_producer<1>(a1 + 8, a2, a3, a1);
  *(_QWORD *)(v4 + 16) = v3;
  *(_QWORD *)v4 = &winrt::impl::weak_ref<1>::`vftable';
  result = v4;
  *(_DWORD *)(v4 + 24) = v6;
  *(_DWORD *)(v4 + 28) = 1;
  return result;
}
