/*
 * XREFs of sub_1804934F0 @ 0x1804934F0
 * Callers:
 *     sub_180333A6C @ 0x180333A6C (sub_180333A6C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18049313C @ 0x18049313C (sub_18049313C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804934F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 *a7)
{
  __int64 result; // rax
  LPVOID v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+28h] [rbp-30h]

  result = 2147942487LL;
  *a7 = 0LL;
  if ( *(double *)&a6 > 0.0 )
  {
    v8 = sub_180114470(0x78uLL);
    if ( v8 )
      v12 = sub_18049313C((__int64)v8, v9, v10, v11, v13, v14, a6);
    else
      v12 = 0LL;
    if ( v12 )
    {
      result = 0LL;
      *a7 = v12;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
