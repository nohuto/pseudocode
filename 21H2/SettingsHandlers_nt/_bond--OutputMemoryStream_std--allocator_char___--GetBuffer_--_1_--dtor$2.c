/*
 * XREFs of _bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor$2 @ 0x180237DB6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x18004653C (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 */

__int64 __fastcall bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return boost::shared_ptr<char>::~shared_ptr<char>(*(_QWORD *)(a2 + 152));
  }
  return result;
}
