/*
 * XREFs of sub_18026722C @ 0x18026722C
 * Callers:
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 */

__int64 __fastcall sub_18026722C(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v6 = sub_180114470(0x98uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1802606DC((__int64)v6, &xmmword_180678318, a1);
    v7[1] = off_1805D7770;
    *v7 = off_1805D7720;
    v7[2] = off_1805D76F8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
    sub_1800D1940(
      (int)retaddr,
      2749,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      -2147024882);
  }
  return v8;
}
