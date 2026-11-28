/*
 * XREFs of ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YG?AUCRect@Geometry@@I_NW4BadgeExpansionType@@ABUBadgeWindowMetrics@@ABU23@@Z @ 0x1023EFCE
 * Callers:
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PAI@Z @ 0x1023ECCE (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUC.c)
 * Callees:
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z @ 0x1023AE82 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z.c)
 */

int *__fastcall BadgeWindowUtils::MapExpandedRectToCollapsedRect(
        int *a1,
        unsigned int a2,
        char a3,
        int a4,
        _DWORD *a5,
        int *a6)
{
  int *v6; // esi
  int v7; // edi
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  _DWORD v16[10]; // [esp+Ch] [ebp-2Ch] BYREF
  int *v17; // [esp+34h] [ebp-4h]

  v17 = a1;
  qmemcpy(v16, a5, sizeof(v16));
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v16, a2);
  v6 = v17;
  v7 = *a6;
  v8 = *a6 + *a5;
  v9 = a6[1];
  v10 = a5[1];
  *v17 = *a6;
  v6[1] = v9;
  v6[2] = v8;
  v6[3] = v9 + v10;
  if ( a4 == 2 )
  {
    v11 = a6[2] - v7 - v16[0];
    v8 += v11;
    v6[2] = v8;
    v12 = v7 + v11;
    *v6 = v7 + v11;
  }
  else
  {
    v12 = v7;
  }
  if ( a3 )
  {
    v13 = v7 + a6[2] - v8;
    v14 = v7 + a6[2] - v12;
    *v6 = v13;
    v6[2] = v14;
  }
  return v6;
}
