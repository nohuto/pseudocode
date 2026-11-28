/*
 * XREFs of sub_1803EDE50 @ 0x1803EDE50
 * Callers:
 *     sub_1803EDDBC @ 0x1803EDDBC (sub_1803EDDBC.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EDE50(__int64 a1)
{
  __int64 *v1; // rdi
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 160);
  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 160);
  if ( v3 && (**v3)(v3, &unk_1806282C8, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180034C40(v1);
  return sub_180034C40((__int64 *)(a1 + 168));
}
