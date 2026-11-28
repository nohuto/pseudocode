/*
 * XREFs of sub_1804386A0 @ 0x1804386A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804386A0(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, const IID *, __int64 *); // rcx
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16);
  v2 = 1;
  if ( v1 && (**v1)(v1, &stru_180622F70, &v4) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
