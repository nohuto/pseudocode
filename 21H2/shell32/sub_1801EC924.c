/*
 * XREFs of sub_1801EC924 @ 0x1801EC924
 * Callers:
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 * Callees:
 *     sub_1800FE8D0 @ 0x1800FE8D0 (sub_1800FE8D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F7A8C @ 0x1801F7A8C (sub_1801F7A8C.c)
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 */

__int64 __fastcall sub_1801EC924(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-238h] BYREF
  _DWORD v7[3]; // [rsp+34h] [rbp-234h] BYREF
  _WORD v8[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  v6 = 0;
  if ( (int)sub_1800FE8D0(a1, v8, 0x104u, a4, 0LL, 0LL) >= 0 )
  {
    v7[0] = 0;
    sub_1801F7A8C(v8, &v6, v7);
    v4 = v6;
    if ( !v6 && !v7[0] )
      return (unsigned int)sub_1801FA8A4(v8);
  }
  return v4;
}
