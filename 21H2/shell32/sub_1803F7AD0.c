/*
 * XREFs of sub_1803F7AD0 @ 0x1803F7AD0
 * Callers:
 *     sub_1803F7FF4 @ 0x1803F7FF4 (sub_1803F7FF4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 */

int __fastcall sub_1803F7AD0(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( a4 )
  {
    sub_180238F30(0x808Eu, Buffer, 0x104u, a3);
  }
  else
  {
    result = sub_180092E30(Buffer, 260LL, a3);
    if ( result < 0 )
      return result;
  }
  return DirectUI::Element::SetContentString(a2, Buffer);
}
