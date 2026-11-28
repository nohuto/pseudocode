/*
 * XREFs of ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x180200978
 * Callers:
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x1802005CC (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 * Callees:
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801FBEA8 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

_DWORD *__fastcall BadgeWindowUtils::MapExpandedRectToCollapsedRect(
        _DWORD *a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        int *a6)
{
  __int128 v9; // xmm1
  int v10; // ecx
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  _OWORD v18[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-18h]

  v9 = *(_OWORD *)(a5 + 16);
  v18[0] = *(_OWORD *)a5;
  v19 = *(_QWORD *)(a5 + 32);
  v18[1] = v9;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v18, a2);
  v10 = a6[1];
  v11 = *a6;
  v12 = *a6 + *(_DWORD *)a5;
  a1[1] = v10;
  v13 = *(_DWORD *)(a5 + 4) + v10;
  *a1 = v11;
  a1[2] = v12;
  a1[3] = v13;
  if ( a4 == 2 )
  {
    v14 = a6[2] - v11 - LODWORD(v18[0]);
    v12 += v14;
    a1[2] = v12;
    v15 = v11 + v14;
    *a1 = v11 + v14;
  }
  else
  {
    v15 = v11;
  }
  if ( a3 )
  {
    v16 = v11 + a6[2] - v12;
    *a1 = v16;
    a1[2] = v16 + v12 - v15;
  }
  return a1;
}
