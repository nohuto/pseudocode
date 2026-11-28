/*
 * XREFs of sub_180238F30 @ 0x180238F30
 * Callers:
 *     sub_180244CF0 @ 0x180244CF0 (sub_180244CF0.c)
 *     sub_180245C04 @ 0x180245C04 (sub_180245C04.c)
 *     sub_180331F4C @ 0x180331F4C (sub_180331F4C.c)
 *     sub_1803386E0 @ 0x1803386E0 (sub_1803386E0.c)
 *     sub_180338C04 @ 0x180338C04 (sub_180338C04.c)
 *     sub_180339B50 @ 0x180339B50 (sub_180339B50.c)
 *     sub_18033A5E8 @ 0x18033A5E8 (sub_18033A5E8.c)
 *     sub_18033B240 @ 0x18033B240 (sub_18033B240.c)
 *     sub_18033B640 @ 0x18033B640 (sub_18033B640.c)
 *     sub_1803F481C @ 0x1803F481C (sub_1803F481C.c)
 *     sub_1803F6604 @ 0x1803F6604 (sub_1803F6604.c)
 *     sub_1803F7AD0 @ 0x1803F7AD0 (sub_1803F7AD0.c)
 *     sub_1803F9B04 @ 0x1803F9B04 (sub_1803F9B04.c)
 *     sub_1803F9EE8 @ 0x1803F9EE8 (sub_1803F9EE8.c)
 *     sub_1803FA438 @ 0x1803FA438 (sub_1803FA438.c)
 *     sub_18040D0B4 @ 0x18040D0B4 (sub_18040D0B4.c)
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int sub_180238F30(UINT uID, LPWSTR lpBuffer, DWORD a3, ...)
{
  int result; // eax
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF
  va_list va; // [rsp+298h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( LoadStringW(hInstance, uID, Buffer, 260) || (result = sub_1800B4744(), result >= 0) )
  {
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, a3, &Arguments) )
      return 0;
    else
      return sub_1800B4744();
  }
  return result;
}
