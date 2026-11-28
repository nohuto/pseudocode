/*
 * XREFs of sub_1803395F0 @ 0x1803395F0
 * Callers:
 *     sub_1803285C0 @ 0x1803285C0 (sub_1803285C0.c)
 *     sub_1803294E0 @ 0x1803294E0 (sub_1803294E0.c)
 *     sub_18032C750 @ 0x18032C750 (sub_18032C750.c)
 *     sub_180331FF4 @ 0x180331FF4 (sub_180331FF4.c)
 * Callees:
 *     sub_180323594 @ 0x180323594 (sub_180323594.c)
 *     sub_180324148 @ 0x180324148 (sub_180324148.c)
 *     sub_18032D168 @ 0x18032D168 (sub_18032D168.c)
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 *     sub_180336950 @ 0x180336950 (sub_180336950.c)
 *     sub_18047530C @ 0x18047530C (sub_18047530C.c)
 *     sub_1804CBD74 @ 0x1804CBD74 (sub_1804CBD74.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803395F0(__int64 a1, unsigned int a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  DirectUI::Element *v7; // rax
  DirectUI::BaseScrollViewer *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_180336950(a1, a2);
  if ( v4 >= 0 )
  {
    v5 = StrToID(L"eltScroll");
    v6 = sub_18047530C(*(_QWORD *)(a1 + 152), v5);
    v7 = (DirectUI::Element *)sub_180323594(v6);
    sub_180324148(&v9, v7);
    v4 = sub_180330EE0(a1, a2);
    if ( v4 < 0 )
    {
      *(_BYTE *)(a1 + 536) = 0;
      sub_1804CBD74(a1 + 216);
    }
    sub_18032D168(&v9);
  }
  return (unsigned int)v4;
}
