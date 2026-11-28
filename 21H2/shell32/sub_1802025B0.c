/*
 * XREFs of sub_1802025B0 @ 0x1802025B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802025B0(__int64 a1, int a2, int (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 < 0 )
  {
    v7 = 0LL;
    v5 = **a3;
    sub_18001757C(&v7);
    if ( v5(a3, &unk_180623C08, &v7) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0
      && (v8[0] & 0x10) != 0 )
    {
      *(_BYTE *)(a1 + 180) = 1;
    }
    sub_18001757C(&v7);
  }
  return 0LL;
}
