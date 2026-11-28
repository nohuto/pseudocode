/*
 * XREFs of sub_1802BD8C8 @ 0x1802BD8C8
 * Callers:
 *     sub_1802BCADC @ 0x1802BCADC (sub_1802BCADC.c)
 *     sub_1802BCC08 @ 0x1802BCC08 (sub_1802BCC08.c)
 *     sub_1802BDC3C @ 0x1802BDC3C (sub_1802BDC3C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BBA00 @ 0x1802BBA00 (sub_1802BBA00.c)
 *     sub_1802BC5AC @ 0x1802BC5AC (sub_1802BC5AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BD8C8(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v9; // ebx
  char v10; // cl
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  v9 = sub_1802BBA00(a1, a2, (__int64)&unk_180657BE0, (__int64)&v12);
  if ( v9 >= 0 )
  {
    v10 = 1;
    if ( a2 && a2 != *(_DWORD *)(a1 + 32) - 1 || a4 )
      v10 = 0;
    v9 = sub_1802BC5AC(v12, v10, a3, a4, a5);
  }
  sub_1800056F0(&v12);
  return (unsigned int)v9;
}
