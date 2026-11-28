/*
 * XREFs of sub_18043348C @ 0x18043348C
 * Callers:
 *     sub_180434A50 @ 0x180434A50 (sub_180434A50.c)
 * Callees:
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804349D0 @ 0x1804349D0 (sub_1804349D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043348C(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_1800B8AC0(0x70uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_18006E0C0((__int64)v4);
    *v5 = &off_1805E96A0;
    v5[8] = 0LL;
    v5[9] = 0LL;
    v5[13] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_1804349D0(v5, a1);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v5)(v5, &stru_18061D028, a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
