/*
 * XREFs of sub_1803CC740 @ 0x1803CC740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CC740(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int *v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+38h] [rbp-40h]

  *a4 = 0LL;
  v13 = a2;
  v7 = *(int **)(a1 + 24);
  v14 = 0LL;
  v8 = -2147287038;
  v9 = sub_180100260(v7, (__int64)&v13, 0, (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_1803CD810, 0LL, 0);
  if ( v9 != -1 )
  {
    v10 = sub_180049680(*(int **)(a1 + 24), v9);
    if ( !v10 )
      return (unsigned int)-2147467262;
    v11 = *a3 - 0x42EEE71843826D1ELL;
    if ( *a3 == 0x42EEE71843826D1ELL )
      v11 = a3[1] + 0x1843C9E1D5EAA44LL;
    if ( v11 )
      return (unsigned int)-2147467262;
    else
      return (***(unsigned int (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v10 + 8))(*(_QWORD *)(v10 + 8), a3, a4);
  }
  return v8;
}
