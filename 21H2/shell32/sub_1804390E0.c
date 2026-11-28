/*
 * XREFs of sub_1804390E0 @ 0x1804390E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804390E0(__int64 a1, unsigned int a2, __int64 a3)
{
  int (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rcx
  unsigned int v4; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16);
  v4 = 0;
  if ( v3 && (**v3)(v3, &stru_180622F70, &v8) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
