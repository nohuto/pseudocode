/*
 * XREFs of sub_1804AF3D8 @ 0x1804AF3D8
 * Callers:
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AF3D8(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int (__fastcall **v1)(_QWORD, void *, __int64 *); // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v4 = 0LL;
  if ( (*v1)(a1, &unk_1806282E8, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, 2684354566LL, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
