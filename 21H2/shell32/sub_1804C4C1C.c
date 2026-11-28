/*
 * XREFs of sub_1804C4C1C @ 0x1804C4C1C
 * Callers:
 *     sub_1804C4B14 @ 0x1804C4B14 (sub_1804C4B14.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C4C1C(__int64 a1, IStream *a2)
{
  unsigned int v2; // ebx
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( IStream_Size(a2, &pui) >= 0 && !pui.HighPart )
    return pui.LowPart;
  return v2;
}
