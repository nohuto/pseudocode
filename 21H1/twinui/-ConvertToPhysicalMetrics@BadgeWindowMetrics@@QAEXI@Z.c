/*
 * XREFs of ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z @ 0x1023AE82
 * Callers:
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z @ 0x1023AD10 (-ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z @ 0x1023B6B4 (-OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CAE0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePo.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YG?AUCRect@Geometry@@I_NW4BadgeExpansionType@@ABUBadgeWindowMetrics@@ABU23@@Z @ 0x1023EFCE (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YG-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SG?AU12@ABUtagSIZE@@HH@Z @ 0x101ECD1A (-MulDiv@CSize@Geometry@@SG-AU12@ABUtagSIZE@@HH@Z.c)
 */

void __thiscall BadgeWindowMetrics::ConvertToPhysicalMetrics(BadgeWindowMetrics *this, unsigned int a2)
{
  int *v3; // eax
  int *v4; // eax
  int *v5; // eax
  int v6[2]; // [esp+Ch] [ebp-8h] BYREF

  v3 = Geometry::CSize::MulDiv(v6, (int *)this, a2, 100);
  *(_DWORD *)this = *v3;
  *((_DWORD *)this + 1) = v3[1];
  v4 = Geometry::CSize::MulDiv(v6, (int *)this + 2, a2, 100);
  *((_DWORD *)this + 2) = *v4;
  *((_DWORD *)this + 3) = v4[1];
  v5 = Geometry::CSize::MulDiv(v6, (int *)this + 4, a2, 100);
  *((_DWORD *)this + 4) = *v5;
  *((_DWORD *)this + 5) = v5[1];
  *((_DWORD *)this + 6) = (int)(a2 * *((_DWORD *)this + 6)) / 100;
  *((_DWORD *)this + 7) = (int)(a2 * *((_DWORD *)this + 7)) / 100;
  *((_DWORD *)this + 8) = (int)(a2 * *((_DWORD *)this + 8)) / 100;
  *((_DWORD *)this + 9) = (int)(a2 * *((_DWORD *)this + 9)) / 100;
}
