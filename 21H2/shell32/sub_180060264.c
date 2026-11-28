/*
 * XREFs of sub_180060264 @ 0x180060264
 * Callers:
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 *     sub_180122094 @ 0x180122094 (sub_180122094.c)
 *     sub_180122128 @ 0x180122128 (sub_180122128.c)
 *     sub_18012DB14 @ 0x18012DB14 (sub_18012DB14.c)
 *     sub_1805A5380 @ 0x1805A5380 (sub_1805A5380.c)
 * Callees:
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180060264(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v5; // si
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-28h]

  v3 = a2;
  *(_QWORD *)&v11 = a2;
  LOBYTE(a2) = a3;
  v5 = UxTheme_133(v3, a2);
  BYTE8(v11) = v5;
  v6 = 0;
  v7 = a1[1];
  if ( v7 == a1[3] )
    v6 = sub_180048220(a1, v7 + 1);
  v8 = v3;
  if ( v6 >= 0 )
  {
    v9 = (_OWORD *)(*a1 + 16 * a1[1]++);
    if ( v9 )
    {
      *v9 = v11;
      v8 = 0LL;
      v5 = 0;
      v3 = 0LL;
    }
  }
  if ( v8 )
  {
    LOBYTE(v7) = v5;
    UxTheme_133(v3, v7);
  }
  return 0LL;
}
