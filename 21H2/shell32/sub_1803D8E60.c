/*
 * XREFs of sub_1803D8E60 @ 0x1803D8E60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D8E60(__int64 a1, __int64 a2, unsigned int a3)
{
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40);
  if ( v3 && (**v3)(v3, &unk_180634D50, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
