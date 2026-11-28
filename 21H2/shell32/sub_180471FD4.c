/*
 * XREFs of sub_180471FD4 @ 0x180471FD4
 * Callers:
 *     sub_1804729A0 @ 0x1804729A0 (sub_1804729A0.c)
 *     sub_180472BDC @ 0x180472BDC (sub_180472BDC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180471F2C @ 0x180471F2C (sub_180471F2C.c)
 */

__int64 __fastcall sub_180471FD4(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = sub_180471F2C(a1, (__int64)a2, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 864LL))(v6, &v5);
    if ( v3 >= 0 && v5 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 424LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
