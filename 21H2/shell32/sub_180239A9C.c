/*
 * XREFs of sub_180239A9C @ 0x180239A9C
 * Callers:
 *     sub_180238D30 @ 0x180238D30 (sub_180238D30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180239A9C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        _DWORD *a3,
        _DWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  *a4 = 0;
  v6 = (**a2)(a2, &unk_1806518A0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 24LL))(v8, a3);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 64LL))(v8, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
