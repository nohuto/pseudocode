/*
 * XREFs of sub_180472B38 @ 0x180472B38
 * Callers:
 *     sub_180470E30 @ 0x180470E30 (sub_180470E30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180472B38(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1896);
  if ( v4 && (**v4)(v4, &stru_180619840, &v7) >= 0 )
  {
    LOBYTE(v3) = a2 == 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a1, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
