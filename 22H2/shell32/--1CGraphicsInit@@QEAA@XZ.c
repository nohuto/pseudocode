/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x180030130
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18002FEF4 (--1CImageData@@EEAA@XZ.c)
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x1800300B0 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D5240 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1802EFDE0 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18052D9B0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGraphicsInit::~CGraphicsInit(CGraphicsInit *this)
{
  if ( *(_QWORD *)this )
  {
    GdiplusShutdown();
    *(_QWORD *)this = 0LL;
  }
}
