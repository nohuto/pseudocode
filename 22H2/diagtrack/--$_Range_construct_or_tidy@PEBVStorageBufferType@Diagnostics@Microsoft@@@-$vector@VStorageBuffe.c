/*
 * XREFs of ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x1801711E4
 * Callers:
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x180172194 (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 * Callees:
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18012AC58 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Range_construct_or_tidy<Microsoft::Diagnostics::StorageBufferType const *>(
        _QWORD *a1,
        char *a2,
        char *a3)
{
  char *result; // rax
  unsigned __int64 v7; // rbx
  _BYTE *v8; // rcx
  char *v9; // rdx
  char v10; // al
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (char *)&retaddr;
  v7 = a3 - a2;
  if ( a3 != a2 )
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    result = std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw(a1, a3 - a2);
    v8 = (_BYTE *)*a1;
    v9 = a2;
    if ( a2 > a3 )
      v7 = 0LL;
    if ( v7 )
    {
      do
      {
        v10 = *v9++;
        *v8 = v10;
        result = (char *)(v9 - a2);
        ++v8;
      }
      while ( v9 - a2 != v7 );
    }
    a1[1] = v8;
  }
  return result;
}
