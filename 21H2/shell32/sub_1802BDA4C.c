/*
 * XREFs of sub_1802BDA4C @ 0x1802BDA4C
 * Callers:
 *     sub_1802BD5E4 @ 0x1802BD5E4 (sub_1802BD5E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BBA00 @ 0x1802BBA00 (sub_1802BBA00.c)
 *     sub_1802BD978 @ 0x1802BD978 (sub_1802BD978.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BDA4C(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 32) )
      break;
    v10 = 0LL;
    v6 = sub_1802BBA00(a1, v7, (__int64)&unk_180657BE0, (__int64)&v10);
    if ( v6 >= 0 )
      v6 = sub_1802BD978(v8, v10, a3);
    *(_BYTE *)(v7 + a2 + 96) = 0;
    sub_1800056F0(&v10);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
