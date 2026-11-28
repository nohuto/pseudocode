/*
 * XREFs of sub_1805435E4 @ 0x1805435E4
 * Callers:
 *     sub_180542C90 @ 0x180542C90 (sub_180542C90.c)
 *     sub_180542E68 @ 0x180542E68 (sub_180542E68.c)
 *     sub_18054309C @ 0x18054309C (sub_18054309C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805435E4(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  int v11; // ebx

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_18001757C((__int64 *)&a6);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a1 + 88LL))(a1, &a6);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, int))(*a6 + 64LL))(a6, a2, a3, a4, 3);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a6)(a6, &unk_180628DC0, v6);
  }
  sub_18001757C((__int64 *)&a6);
  return (unsigned int)v11;
}
