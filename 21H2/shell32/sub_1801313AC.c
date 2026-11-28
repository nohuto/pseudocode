/*
 * XREFs of sub_1801313AC @ 0x1801313AC
 * Callers:
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1801313AC()
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  SHGetSetSettings(&v1, 0x80u, 0);
  return (unsigned __int8)(~*(_BYTE *)&v1 & 0x20) >> 5;
}
