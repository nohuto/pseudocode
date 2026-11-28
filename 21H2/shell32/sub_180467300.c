/*
 * XREFs of sub_180467300 @ 0x180467300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 */

__int64 __fastcall sub_180467300(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  int v9; // ebx
  void *v10; // r8
  void *v12; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void **))(*a2)[4])(a2, &v12);
  if ( v9 >= 0 )
  {
    v10 = v12;
    *(_DWORD *)(a1 + 168) = 1;
    v9 = sub_180466250(a1, a2, v10, a3, a4, a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
