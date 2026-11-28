/*
 * XREFs of sub_1803F127C @ 0x1803F127C
 * Callers:
 *     sub_1803F1050 @ 0x1803F1050 (sub_1803F1050.c)
 *     sub_1803F12E4 @ 0x1803F12E4 (sub_1803F12E4.c)
 *     sub_1803F1480 @ 0x1803F1480 (sub_1803F1480.c)
 *     sub_1803F1610 @ 0x1803F1610 (sub_1803F1610.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F127C(void *a1, void *a2, DWORD a3)
{
  unsigned int v3; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( !ReadFile(a1, a2, a3, &NumberOfBytesRead, 0LL) || NumberOfBytesRead != a3 )
    return (unsigned int)sub_1800B4744();
  return v3;
}
