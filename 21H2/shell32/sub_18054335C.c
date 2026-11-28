/*
 * XREFs of sub_18054335C @ 0x18054335C
 * Callers:
 *     sub_180542C90 @ 0x180542C90 (sub_180542C90.c)
 *     sub_180542E68 @ 0x180542E68 (sub_180542E68.c)
 *     sub_18054309C @ 0x18054309C (sub_18054309C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054335C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  sub_18001757C(&v11);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 96LL))(a1, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, a2, a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v11)(v11, &unk_180628DC0, v5);
  }
  sub_18001757C(&v11);
  return (unsigned int)v9;
}
