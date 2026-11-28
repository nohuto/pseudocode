/*
 * XREFs of sub_180472AAC @ 0x180472AAC
 * Callers:
 *     sub_180470E30 @ 0x180470E30 (sub_180470E30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180472AAC(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1896);
  if ( v2 && (**v2)(v2, &stru_180619840, &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a1, 2LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 1LL;
}
