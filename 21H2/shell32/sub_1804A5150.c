/*
 * XREFs of sub_1804A5150 @ 0x1804A5150
 * Callers:
 *     sub_1804A4030 @ 0x1804A4030 (sub_1804A4030.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180364AA4 @ 0x180364AA4 (sub_180364AA4.c)
 */

__int64 __fastcall sub_1804A5150(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( a1
    && (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, L"File Operation", &v2) >= 0 )
  {
    sub_180364AA4(v2, &v3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v2)[2])(v2);
  }
  return v3;
}
