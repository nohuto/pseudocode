/*
 * XREFs of sub_180027020 @ 0x180027020
 * Callers:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1801E0F08 @ 0x1801E0F08 (sub_1801E0F08.c)
 *     sub_180267D18 @ 0x180267D18 (sub_180267D18.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180027020(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_1800A1D20(a1, v5);
    if ( v7 < 0 )
      break;
    v8 = a1[2];
    v9 = *a1;
    o__set_errno(0LL);
    v7 = sub_180051DC0(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      o__get_errno(&v12);
      v7 = -2147024809;
      if ( v12 != 22 )
        v7 = -2147024774;
    }
    if ( v7 != -2147024774 )
    {
      if ( v7 >= 0 )
      {
        a1[1] = -1LL;
        return (unsigned int)v7;
      }
      break;
    }
    v10 = a1[2];
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
      break;
    }
  }
  sub_180055200(a1);
  return (unsigned int)v7;
}
