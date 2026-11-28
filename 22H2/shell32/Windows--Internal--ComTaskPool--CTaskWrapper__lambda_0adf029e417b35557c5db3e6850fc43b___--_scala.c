/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0adf029e417b35557c5db3e6850fc43b___::_scalar_deleting_destructor_ @ 0x1802D8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0adf029e417b35557c5db3e6850fc43b___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = (void *)a1[3];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = a1[2];
  if ( v5 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
