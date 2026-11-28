/*
 * XREFs of sub_180468774 @ 0x180468774
 * Callers:
 *     sub_180466670 @ 0x180466670 (sub_180466670.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045DFA0 @ 0x18045DFA0 (sub_18045DFA0.c)
 *     sub_18045E080 @ 0x18045E080 (sub_18045E080.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180468774(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  LPVOID lpMem; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3 = 0;
  lpMem = 0LL;
  v6 = 0;
  if ( (int)sub_18045DFA0(&v5, &v8) >= 0
    && v8
    && (unsigned int)sub_18045E080((__int64)&v5, *(_QWORD *)(a1 + 856)) == -2147023673 )
  {
    v3 = -2144927744;
  }
  sub_18011498C(lpMem);
  return v3;
}
