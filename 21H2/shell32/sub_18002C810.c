/*
 * XREFs of sub_18002C810 @ 0x18002C810
 * Callers:
 *     sub_180158BD0 @ 0x180158BD0 (sub_180158BD0.c)
 * Callees:
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002C810(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v3 = sub_18002C8E0(&v5, a1 - 16);
  if ( v3 >= 0 )
    v3 = sub_18002D16C(&v5, a2, 0LL, 0LL) == 0;
  sub_18002C890(&v5);
  return (unsigned int)v3;
}
