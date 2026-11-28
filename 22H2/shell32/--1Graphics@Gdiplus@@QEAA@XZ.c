/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x1802D2148
 * Callers:
 *     _CImageData::Draw_::_1_::dtor$0 @ 0x180161251 (_CImageData--Draw_--_1_--dtor$0.c)
 *     _CImageData::Scale_::_1_::dtor$1 @ 0x1802F114B (_CImageData--Scale_--_1_--dtor$1.c)
 *     _COperationStatusTileRateChart::_DrawScannerLight_::_1_::dtor$0 @ 0x18032EBF9 (_COperationStatusTileRateChart--_DrawScannerLight_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
