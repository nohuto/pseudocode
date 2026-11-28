/*
 * XREFs of sub_1802478B0 @ 0x1802478B0
 * Callers:
 *     sub_180045454 @ 0x180045454 (sub_180045454.c)
 * Callees:
 *     sub_18001FC48 @ 0x18001FC48 (sub_18001FC48.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024B380 @ 0x18024B380 (sub_18024B380.c)
 */

__int64 __fastcall sub_1802478B0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        PCWSTR **a7)
{
  __int64 v7; // rax
  int v8; // r10d
  __int64 v9; // r11
  const char *v10; // r8
  __int64 v11; // rdi
  char v13[256]; // [rsp+30h] [rbp-118h] BYREF

  v7 = sub_18024B380(a5, &unk_1805F7230, 2LL);
  if ( v7 )
  {
    v10 = *(const char **)(v7 + 8);
    v11 = *(_QWORD *)(v7 + 16);
    if ( (a5 & 0x1000000) == 0 )
    {
      if ( (a5 & 0x800000) != 0 )
        v11 = v9;
      return (unsigned int)sub_18001FC48((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
    if ( !v10 )
      return (unsigned int)sub_18001FC48((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    v8 = sub_180093F10(v13, 128LL, v10, v9);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)sub_18001FC48((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
  }
  return (unsigned int)v8;
}
