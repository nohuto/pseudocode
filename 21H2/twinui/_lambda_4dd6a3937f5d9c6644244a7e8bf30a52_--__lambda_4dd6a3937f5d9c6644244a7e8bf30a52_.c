/*
 * XREFs of _lambda_4dd6a3937f5d9c6644244a7e8bf30a52_::__lambda_4dd6a3937f5d9c6644244a7e8bf30a52_ @ 0x1800C9AE8
 * Callers:
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802E79A4 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_4dd6a3937f5d9c6644244a7e8bf30a52_::__lambda_4dd6a3937f5d9c6644244a7e8bf30a52_(_QWORD *a1)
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
