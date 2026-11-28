/*
 * XREFs of sub_18058AA64 @ 0x18058AA64
 * Callers:
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 * Callees:
 *     sub_1800C4888 @ 0x1800C4888 (sub_1800C4888.c)
 */

__int64 sub_18058AA64()
{
  __int64 result; // rax

  result = (unsigned int)dword_1807077BC;
  if ( !dword_1807077BC )
  {
    result = sub_1800C4888(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    if ( (unsigned int)(result - 1) <= 0xF8 )
      result = 250LL;
    dword_1807077BC = result;
  }
  return result;
}
