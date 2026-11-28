/*
 * XREFs of ??1?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x180115A78
 * Callers:
 *     _std::unordered_set_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair___::unordered_set_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair____::_1_::dtor$1 @ 0x1802B838C (_std--unordered_set_Microsoft--Diagnostics--ScenarioDbLookupPair_std--hash_Microsoft--Diagnostic.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$6 @ 0x1802C9D41 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$6.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::list<ProcessKey>::~list<ProcessKey>(void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3, (const struct std::nothrow_t *)0x20);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*a1, (const struct std::nothrow_t *)0x20);
}
