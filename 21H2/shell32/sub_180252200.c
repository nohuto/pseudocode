/*
 * XREFs of sub_180252200 @ 0x180252200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     sub_1802539C0 @ 0x1802539C0 (sub_1802539C0.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 */

__int64 __fastcall sub_180252200(__int64 a1, __int64 a2, HWND a3, __int64 *a4, unsigned int a5, __int64 a6, __int64 a7)
{
  unsigned int v8; // ebx
  _WORD *v10; // rdx
  tagPOINT v13; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    sub_1801FDF84(a4, a3, &v13);
    return (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1802539C0)(a3, a2, a7, v13);
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 )
    return (unsigned int)sub_180252CBC(a1, a5, a6, a7, &off_1805F7340);
  if ( a5 <= 0xE )
    return (unsigned int)-2147467263;
  if ( a5 <= 0x10 )
    return (unsigned int)sub_180252CBC(a1, a5, a6, a7, &off_1805F7340);
  if ( a5 != 17 )
    return (unsigned int)-2147467263;
  if ( (a6 & 0x10002) == 0 )
  {
    v10 = *(_WORD **)(a1 + 16);
    if ( !v10 || (unsigned int)sub_18008A1F8(0LL, v10, (__int64)a3, 64) )
      SHELL32_702(hInstance);
  }
  return v8;
}
