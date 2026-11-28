/*
 * XREFs of sub_180496350 @ 0x180496350
 * Callers:
 *     sub_180158BA0 @ 0x180158BA0 (sub_180158BA0.c)
 * Callees:
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180496350(__int64 a1, __int64 a2, _QWORD *a3)
{
  signed int v5; // ebx
  unsigned __int16 **v6; // rax
  LPVOID v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = sub_18002C8E0((__int64 *)&v9, a1 - 16);
  if ( v5 >= 0 )
  {
    v5 = 1;
    v6 = (unsigned __int16 **)sub_18002D16C((int **)&v9, a2, 0, 0LL);
    if ( v6 )
    {
      v7 = SHELL32_20(*v6);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  sub_18002C890((LPVOID *)&v9);
  return (unsigned int)v5;
}
