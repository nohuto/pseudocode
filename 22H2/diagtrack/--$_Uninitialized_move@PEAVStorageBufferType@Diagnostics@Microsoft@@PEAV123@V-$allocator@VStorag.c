/*
 * XREFs of ??$_Uninitialized_move@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@0@@Z @ 0x180244B18
 * Callers:
 *     ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x180244A0C (--$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorage.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::StorageBufferType *,Microsoft::Diagnostics::StorageBufferType *,std::allocator<Microsoft::Diagnostics::StorageBufferType>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _BYTE *a3)
{
  _BYTE *result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // r8
  char v7; // cl

  result = a3;
  v4 = a2 - a1;
  v5 = 0LL;
  if ( a1 > a2 )
    v4 = 0LL;
  if ( v4 )
  {
    do
    {
      v7 = *(_BYTE *)(v5 + a1);
      ++v5;
      *result++ = v7;
    }
    while ( v5 != v4 );
  }
  return result;
}
