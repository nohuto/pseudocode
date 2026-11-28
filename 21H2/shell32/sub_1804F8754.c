/*
 * XREFs of sub_1804F8754 @ 0x1804F8754
 * Callers:
 *     sub_1804F6D70 @ 0x1804F6D70 (sub_1804F6D70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1804F8754(__int64 a1, IStream *a2)
{
  int result; // eax
  int pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 4823;
  result = IStream_Write(a2, &pv, 4u);
  if ( result >= 0 )
  {
    pv = 3;
    return IStream_Write(a2, &pv, 4u);
  }
  return result;
}
