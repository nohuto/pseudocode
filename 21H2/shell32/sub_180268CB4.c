/*
 * XREFs of sub_180268CB4 @ 0x180268CB4
 * Callers:
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     SHELL32_972 @ 0x180268870 (SHELL32_972.c)
 *     sub_18049B0B4 @ 0x18049B0B4 (sub_18049B0B4.c)
 *     sub_1804AF5A0 @ 0x1804AF5A0 (sub_1804AF5A0.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804B1144 @ 0x1804B1144 (sub_1804B1144.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180268CB4(int (__fastcall ***a1)(_QWORD, void *, __int64 *), int a2, int a3)
{
  int (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = *a1;
  v8 = 0;
  if ( (*v3)(a1, &unk_1806282E8, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 48LL))(v7, &v8) >= 0 && a3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, a2 & a3 | v8 & ~a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
