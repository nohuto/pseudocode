/*
 * XREFs of ?Unadvise@?$CEventSource@UICompositionChangedSink@@@@QAEJK@Z @ 0x69B21997
 * Callers:
 *     ?Unadvise@COperationStatusTile@@UAGJK@Z @ 0x69B219F0 (-Unadvise@COperationStatusTile@@UAGJK@Z.c)
 *     ?UnadviseImeCompatible@CLinguisticAlternativeGenerator@@UAGJK@Z @ 0x69BDCBD0 (-UnadviseImeCompatible@CLinguisticAlternativeGenerator@@UAGJK@Z.c)
 *     ?UnadviseImeComposition@CLinguisticAlternativeGenerator@@UAGJK@Z @ 0x69BDCBF0 (-UnadviseImeComposition@CLinguisticAlternativeGenerator@@UAGJK@Z.c)
 *     ?Unadvise@CTypeAheadFramework@@UAGJK@Z @ 0x69CA9710 (-Unadvise@CTypeAheadFramework@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CEventSource<ICompositionChangedSink>::Unadvise(_DWORD *this, int a2)
{
  unsigned int v2; // edx
  int v3; // edi
  int *v4; // eax
  int v5; // esi

  if ( !a2 )
    return -2147024809;
  v2 = a2 - 1;
  if ( a2 - 1 >= this[1] )
    return -2147024809;
  v3 = 0;
  v4 = (int *)(*this + 4 * v2);
  v5 = *v4;
  if ( !*v4 )
    return -2147024809;
  if ( v2 < this[1] && v4 )
    *v4 = 0;
  --this[4];
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v3;
}
