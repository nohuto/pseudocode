/*
 * XREFs of ?_Destroy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXPEAVblob@bond@@0@Z @ 0x1800DB77C
 * Callers:
 *     _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch$9 @ 0x180236CF6 (_std--vector_bond--blob_std--allocator_bond--blob___--_Emplace_reallocate_bond--blob__--_1_--cat.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<bond::blob>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  volatile signed __int32 *v5; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *(volatile signed __int32 **)(v4 + 8);
      if ( v5 )
      {
        result = (unsigned int)_InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
          result = (unsigned int)_InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
            result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
