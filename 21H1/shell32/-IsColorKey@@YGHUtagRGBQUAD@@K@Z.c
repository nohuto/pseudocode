/*
 * XREFs of ?IsColorKey@@YGHUtagRGBQUAD@@K@Z @ 0x69A8EFA4
 * Callers:
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z @ 0x69A8F9F4 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z.c)
 * Callees:
 *     ??$InRange@EKK@@YG_NEKK@Z @ 0x69A8E5AF (--$InRange@EKK@@YG_NEKK@Z.c)
 */

BOOL __userpurge IsColorKey@<eax>(int a1@<ecx>, struct tagRGBQUAD a2, unsigned int a3)
{
  return InRange<unsigned char,unsigned long,unsigned long>(a2.rgbBlue, BYTE2(a1) - 5, BYTE2(a1) + 5)
      && InRange<unsigned char,unsigned long,unsigned long>(a2.rgbGreen, BYTE1(a1) - 5, BYTE1(a1) + 5)
      && InRange<unsigned char,unsigned long,unsigned long>(a2.rgbRed, (unsigned __int8)a1 - 5, (unsigned __int8)a1 + 5);
}
