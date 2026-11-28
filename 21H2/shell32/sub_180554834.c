/*
 * XREFs of sub_180554834 @ 0x180554834
 * Callers:
 *     sub_1805542E0 @ 0x1805542E0 (sub_1805542E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180554834(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF

  v6 = (**a1)(a1, &stru_180636C98, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD))(*(_QWORD *)v8 + 40LL))(
           v8,
           a2,
           0LL,
           a4,
           0LL,
           0);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
