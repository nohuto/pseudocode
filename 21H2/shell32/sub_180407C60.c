/*
 * XREFs of sub_180407C60 @ 0x180407C60
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 *     sub_1804025C0 @ 0x1804025C0 (sub_1804025C0.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180407C60(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = **a2;
  sub_18001757C(&v6);
  if ( v4(a2, &stru_18061A1A0, &v6) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, *(_QWORD *)(a1 + 344));
  return sub_18001757C(&v6);
}
