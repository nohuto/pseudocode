/*
 * XREFs of sub_1801DEDD8 @ 0x1801DEDD8
 * Callers:
 *     sub_1801DED68 @ 0x1801DED68 (sub_1801DED68.c)
 *     sub_18020B078 @ 0x18020B078 (sub_18020B078.c)
 * Callees:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801DEDD8(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 v11; // rcx
  char v14; // bl
  int v15; // edi
  char v16; // cl
  _BYTE v19[8]; // [rsp+50h] [rbp-48h] BYREF

  v19[0] = 0;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(a8 + 2 * v11) );
  v14 = 1;
  if ( qword_180701AA8 && (v15 = qword_180701AA8(a8 + 2 * v11, 2048 - v11, v19), v15 < 0) )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    v15 = -2147024322;
  }
  if ( !a10 && !v16 )
    a7 = 3;
  if ( v19[0] )
    v14 = 5;
  sub_1800D19C8(a1, a2, a3, 0, 0LL, a6, a7, v15, a8, v14);
  return (unsigned int)v15;
}
