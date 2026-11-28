/*
 * XREFs of sub_18033F900 @ 0x18033F900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180340DB8 @ 0x180340DB8 (sub_180340DB8.c)
 *     sub_18034128C @ 0x18034128C (sub_18034128C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033F900(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    v5 = 0LL;
    v3 = sub_18034128C(*(_QWORD *)(a1 + 40), a2, &v5);
    if ( v3 >= 0 )
      v3 = sub_180340DB8(a1 - 24, v5, 1LL);
    sub_1800056F0(&v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
