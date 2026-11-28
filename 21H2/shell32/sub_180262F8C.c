/*
 * XREFs of sub_180262F8C @ 0x180262F8C
 * Callers:
 *     sub_1802614E0 @ 0x1802614E0 (sub_1802614E0.c)
 *     sub_1803529B0 @ 0x1803529B0 (sub_1803529B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180262F8C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a1)(a1, &unk_1806328E8, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
