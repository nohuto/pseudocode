/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z @ 0x100FBF40
 * Callers:
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QBEHPBW4ZBID@@HP6GH00J@ZJI@Z @ 0x100FBFA5 (-Search@-$CDSA_Base@W4ZBID@@@@QBEHPBW4ZBID@@HP6GH00J@ZJI@Z.c)
 *     _DSA_InsertItem@12 @ 0x1010C590 (_DSA_InsertItem@12.c)
 */

int __stdcall CBandWorkArea::AddBandDependency(int a1, char pitem)
{
  int v2; // edi
  int v4; // [esp-10h] [ebp-1Ch]
  int v5; // [esp-Ch] [ebp-18h]
  int v6; // [esp-8h] [ebp-14h]

  v2 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 20));
  if ( CDSA_Base<enum ZBID>::Search(&pitem, v4, v5, v6, 0) == -1 )
    v2 = g_pfn_DSA_InsertItem(*(HDSA *)(a1 + 16), 0x7FFFFFFF, &pitem) != -1 ? 0 : -2147024882;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 20));
  return v2;
}
