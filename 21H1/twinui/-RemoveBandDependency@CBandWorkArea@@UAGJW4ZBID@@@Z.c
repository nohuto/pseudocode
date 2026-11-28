/*
 * XREFs of ?RemoveBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z @ 0x102C2910
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QBEHPBW4ZBID@@HP6GH00J@ZJI@Z @ 0x100FBFA5 (-Search@-$CDSA_Base@W4ZBID@@@@QBEHPBW4ZBID@@HP6GH00J@ZJI@Z.c)
 *     _DSA_DeleteItem@8 @ 0x103D7E50 (_DSA_DeleteItem@8.c)
 */

int __stdcall CBandWorkArea::RemoveBandDependency(int a1, int a2)
{
  int v2; // eax
  int v3; // esi
  int v5; // [esp-10h] [ebp-18h]
  int v6; // [esp-Ch] [ebp-14h]
  int v7; // [esp-8h] [ebp-10h]

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 20));
  v2 = CDSA_Base<enum ZBID>::Search((HDSA *)(a1 + 16), &a2, v5, v6, v7, 1);
  if ( v2 == -1 )
    v3 = -2147023728;
  else
    v3 = DSA_DeleteItem(*(HDSA *)(a1 + 16), v2) ? 0 : -2147467259;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 20));
  return v3;
}
