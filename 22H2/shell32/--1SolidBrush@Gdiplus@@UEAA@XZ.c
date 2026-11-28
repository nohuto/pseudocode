/*
 * XREFs of ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x1802D2160
 * Callers:
 *     __DrawPie_::_1_::dtor$0 @ 0x18047BB17 (__DrawPie_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  *(_QWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
}
