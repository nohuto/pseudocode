/*
 * XREFs of sub_180233F1C @ 0x180233F1C
 * Callers:
 *     sub_180237200 @ 0x180237200 (sub_180237200.c)
 *     sub_1804BD760 @ 0x1804BD760 (sub_1804BD760.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802390B0 @ 0x1802390B0 (sub_1802390B0.c)
 */

__int64 __fastcall sub_180233F1C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // esi
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-18h] BYREF

  v5 = a1;
  *a5 = 0LL;
  v6 = sub_1802390B0(a1, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, __int64 *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
           v9,
           v5,
           4LL,
           260LL,
           &unk_180651800,
           &v8,
           v10);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v8)(v8, &unk_180651800, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
