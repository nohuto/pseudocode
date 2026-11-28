/*
 * XREFs of sub_18047A0F0 @ 0x18047A0F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     sub_1802539C0 @ 0x1802539C0 (sub_1802539C0.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_18047AD14 @ 0x18047AD14 (sub_18047AD14.c)
 */

__int64 __fastcall sub_18047A0F0(__int64 a1, IUnknown *a2, HWND a3, __int64 *a4, unsigned int a5, WCHAR *a6, WCHAR *a7)
{
  unsigned int v8; // ebx
  tagPOINT v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    sub_1801FDF84(a4, a3, &v12);
    return (unsigned int)sub_1802539C0((__int64)a3, a2, (__int64)a7, *(_QWORD *)&v12);
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 )
    return (unsigned int)sub_180252CBC(a1, a5, a6, a7, (__int64)&off_1805FCE18);
  if ( a5 <= 0xE )
    return (unsigned int)-2147467263;
  if ( a5 <= 0x10 )
    return (unsigned int)sub_180252CBC(a1, a5, a6, a7, (__int64)&off_1805FCE18);
  if ( a5 != 17 )
    return (unsigned int)-2147467263;
  if ( (unsigned int)sub_18047AD14(a1 - 16) == 3 && ((unsigned __int64)a6 & 0x10002) == 0 )
    SHELL32_702(hInstance, 220, 0, (__int64)a7);
  return v8;
}
