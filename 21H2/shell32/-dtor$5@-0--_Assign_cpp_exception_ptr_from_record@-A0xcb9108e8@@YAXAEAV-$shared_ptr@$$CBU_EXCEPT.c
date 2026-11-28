/*
 * XREFs of ?dtor$5@?0??_Assign_cpp_exception_ptr_from_record@?A0xcb9108e8@@YAXAEAV?$shared_ptr@$$CBU_EXCEPTION_RECORD@@@std@@AEBUEHExceptionRecord@@@Z@4HA @ 0x18013BC7F
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F630 @ 0x18013F630 (sub_18013F630.c)
 */

__int64 __fastcall ``anonymous namespace'::_Assign_cpp_exception_ptr_from_record'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return sub_18013F630(a2 + 72);
  }
  return result;
}
