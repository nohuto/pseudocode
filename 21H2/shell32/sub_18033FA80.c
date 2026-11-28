/*
 * XREFs of sub_18033FA80 @ 0x18033FA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180340DB8 @ 0x180340DB8 (sub_180340DB8.c)
 *     sub_18034128C @ 0x18034128C (sub_18034128C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033FA80(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 1;
  if ( *(_DWORD *)(a1 + 96) )
  {
    v8 = 0LL;
    v6 = sub_18034128C(a2, a2, &v8);
    if ( v6 >= 0 && (int)sub_180340DB8(a1 - 16, v8, 0LL) >= 0 )
      *a4 = 0;
    sub_1800056F0(&v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
