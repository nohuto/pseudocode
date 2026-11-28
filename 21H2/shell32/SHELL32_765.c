/*
 * XREFs of SHELL32_765 @ 0x1802A95E0
 * Callers:
 *     sub_1802AFB60 @ 0x1802AFB60 (sub_1802AFB60.c)
 * Callees:
 *     sub_18000E65C @ 0x18000E65C (sub_18000E65C.c)
 */

__int64 __fastcall SHELL32_765(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v7 = 0LL;
  result = sub_18000E65C(a1, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      v4 = v7 + 16;
    *a4 = v4;
  }
  return result;
}
