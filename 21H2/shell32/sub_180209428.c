/*
 * XREFs of sub_180209428 @ 0x180209428
 * Callers:
 *     sub_18020A848 @ 0x18020A848 (sub_18020A848.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_18004A92C @ 0x18004A92C (sub_18004A92C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180209508 @ 0x180209508 (sub_180209508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180209428(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _WORD *v5; // rax
  void *v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  _WORD *v9; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  sub_18004A92C();
  v9 = 0LL;
  v7 = 0LL;
  v8 = 1;
  sub_180209508(a1, (unsigned __int16)word_180701B30, &v7);
  if ( v8 )
    sub_1800AF488((void **)&v9, v7);
  v4 = v9;
  if ( v9 && *v9 )
  {
    v5 = v9;
    v4 = 0LL;
    v9 = 0LL;
    *a2 = v5;
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return 0LL;
}
