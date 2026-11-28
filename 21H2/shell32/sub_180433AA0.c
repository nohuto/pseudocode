/*
 * XREFs of sub_180433AA0 @ 0x180433AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_1800CF9D8 @ 0x1800CF9D8 (sub_1800CF9D8.c)
 *     sub_1800CFA8C @ 0x1800CFA8C (sub_1800CFA8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180433CF0 @ 0x180433CF0 (sub_180433CF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180433AA0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v8; // [rsp+38h] [rbp-18h] BYREF

  sub_1800CF9D8(*(unsigned int *)(a1 + 84), (__int64)&unk_18066B750, (unsigned int *)(a1 + 88));
  v8 = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v2 = sub_180055CD8((__int64 *)(a1 + 64), &stru_18061F048, &v8, 1);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      v2 = sub_180433CF0(v8, v3, &v7);
      if ( v2 >= 0 )
      {
        v6 = 1;
        v5 = v7;
        sub_180018090((__int64 *)(a1 + 72));
        v2 = sub_180022C38((__int64 *)(a1 + 72), (__int64)&riid, &v5, &v6);
      }
      sub_180006170(&v7);
    }
  }
  else
  {
    v2 = -2147467259;
  }
  sub_1800CFA8C(*(unsigned int *)(a1 + 84), (__int64)&unk_18066B750, *(_DWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 80) = v2 >= 0;
  sub_180006170((__int64 *)&v8);
  return 0LL;
}
