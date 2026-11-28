/*
 * XREFs of sub_1803D8C40 @ 0x1803D8C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D8C40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  if ( v4 && (**v4)(v4, &unk_18061F258, &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
