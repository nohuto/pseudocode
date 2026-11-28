/*
 * XREFs of sub_180438980 @ 0x180438980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180438980(__int64 a1, __int64 a2)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40);
  if ( v2 && (**v2)(v2, &unk_18061D608, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
