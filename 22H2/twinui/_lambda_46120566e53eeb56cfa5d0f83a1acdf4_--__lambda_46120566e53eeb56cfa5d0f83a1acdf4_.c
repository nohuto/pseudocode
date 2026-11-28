/*
 * XREFs of _lambda_46120566e53eeb56cfa5d0f83a1acdf4_::__lambda_46120566e53eeb56cfa5d0f83a1acdf4_ @ 0x1800C8040
 * Callers:
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18006A6C4 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_46120566e53eeb56cfa5d0f83a1acdf4_::__lambda_46120566e53eeb56cfa5d0f83a1acdf4_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
