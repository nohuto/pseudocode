/*
 * XREFs of sub_180201540 @ 0x180201540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180204A08 @ 0x180204A08 (sub_180204A08.c)
 */

__int64 __fastcall sub_180201540(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // rcx
  int v8; // ebx

  *a3 = 0LL;
  v6 = 0;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v7 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 32);
  if ( v7 )
  {
    v8 = (**v7)(v7, a2, a3);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 24);
    v8 = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 16));
  if ( v6 )
  {
    *a3 = 0LL;
    v8 = sub_180204A08();
    if ( v8 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)qword_180705E80
                                                                                         + 40LL))(
                             qword_180705E80,
                             v6,
                             a2,
                             a3);
  }
  return (unsigned int)v8;
}
