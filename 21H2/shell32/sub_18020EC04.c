/*
 * XREFs of sub_18020EC04 @ 0x18020EC04
 * Callers:
 *     sub_180208900 @ 0x180208900 (sub_180208900.c)
 *     sub_180208980 @ 0x180208980 (sub_180208980.c)
 *     sub_18020AB30 @ 0x18020AB30 (sub_18020AB30.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020EC04(__int64 a1, unsigned int a2)
{
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 840);
  if ( v3 )
  {
    v7 = 0LL;
    v4 = **v3;
    sub_18001757C(&v7);
    if ( v4(v3, &unk_1806341F0, &v7) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
      sub_18001757C(&v7);
      return v5;
    }
    sub_18001757C(&v7);
  }
  return 1LL;
}
