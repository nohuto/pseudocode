/*
 * XREFs of sub_1803304A4 @ 0x1803304A4
 * Callers:
 *     sub_18032F984 @ 0x18032F984 (sub_18032F984.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803303F8 @ 0x1803303F8 (sub_1803303F8.c)
 *     sub_1803305C4 @ 0x1803305C4 (sub_1803305C4.c)
 */

void __fastcall sub_1803304A4(__int64 a1, _QWORD *a2, int a3)
{
  int Height; // esi
  double v7; // xmm0_8
  double v8; // xmm0_8
  __int64 v9; // rcx
  LONG v10; // esi
  int Width; // eax
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-40h] BYREF

  if ( *(double *)(a1 + 1488) > 0.0 )
  {
    Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
    v7 = (double)(Height - 9) * *(double *)(a1 + 1488) / *(double *)(a1 + 56);
    if ( v7 <= 0.0 )
      v8 = v7 - 0.5;
    else
      v8 = v7 + 0.5;
    v9 = *(_QWORD *)(a1 + 24);
    v14 = 2;
    v10 = Height - (int)v8 - 2;
    sub_180079C90(v9, 0LL, &v14);
    Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 8));
    v12 = *(_QWORD *)(a1 + 24);
    v15 = 5;
    v13 = Width;
    sub_180079C90(v12, &v15, 0LL);
    sub_1803303F8(a1, a2, a3, v13, v10);
    sub_1803305C4(a1, (int)a2, a3, v13 - v15 - 2, v10 - v14);
  }
}
