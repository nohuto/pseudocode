/*
 * XREFs of sub_180266804 @ 0x180266804
 * Callers:
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 *     sub_1802668E0 @ 0x1802668E0 (sub_1802668E0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802607CC @ 0x1802607CC (sub_1802607CC.c)
 *     sub_1802631A4 @ 0x1802631A4 (sub_1802631A4.c)
 */

__int64 __fastcall sub_180266804(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(0xC8uLL);
  v9 = v7;
  if ( v7 )
  {
    sub_1802607CC((__int64)v7, v8, a1);
    v9[1] = off_1805D7770;
    *v9 = off_1805D7AA0;
    v9[2] = off_1805D76F8;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v6 = sub_1802631A4((__int64)v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v9)(v9, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
