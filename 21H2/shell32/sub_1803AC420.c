/*
 * XREFs of sub_1803AC420 @ 0x1803AC420
 * Callers:
 *     sub_1803AC7F4 @ 0x1803AC7F4 (sub_1803AC7F4.c)
 * Callees:
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AB1FC @ 0x1803AB1FC (sub_1803AB1FC.c)
 */

__int64 __fastcall sub_1803AC420(__int64 a1, __int64 a2, PWSTR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = sub_1803AB1FC(a2, (__int64)&stru_18061F1D8, &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_18002F230(v6, (__int64)&unk_180660A68, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
