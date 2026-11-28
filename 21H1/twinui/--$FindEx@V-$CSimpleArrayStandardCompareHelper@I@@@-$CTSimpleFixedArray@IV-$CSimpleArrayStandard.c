/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QBEJABV?$CSimpleArrayStandardCompareHelper@I@@ABIPAII@Z @ 0x102B5C7C
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
        int *this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v5; // edx
  unsigned int v6; // edi
  int v7; // ecx

  v5 = 0;
  v6 = this[1];
  *a4 = 0;
  if ( !v6 )
    return -2147319765;
  v7 = *this;
  while ( *(_DWORD *)(v7 + 4 * v5) != *a3 )
  {
    if ( ++v5 >= v6 )
      return -2147319765;
  }
  *a4 = v5;
  return 0;
}
