/*
 * XREFs of sub_1802019C0 @ 0x1802019C0
 * Callers:
 *     sub_18004ACE0 @ 0x18004ACE0 (sub_18004ACE0.c)
 *     sub_18021C27C @ 0x18021C27C (sub_18021C27C.c)
 *     sub_180281D20 @ 0x180281D20 (sub_180281D20.c)
 *     sub_1802835B0 @ 0x1802835B0 (sub_1802835B0.c)
 *     sub_1802838D0 @ 0x1802838D0 (sub_1802838D0.c)
 *     sub_1803E7220 @ 0x1803E7220 (sub_1803E7220.c)
 *     sub_180536BE0 @ 0x180536BE0 (sub_180536BE0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802019C0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  v6 = **a1;
  sub_18001757C(&v9);
  v7 = v6(a1, &unk_180634150, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
  sub_18001757C(&v9);
  return (unsigned int)v7;
}
