/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_a2ef6278ac0d5d554d2899ad8346d1d1__const___ @ 0x102B5B98
 * Callers:
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z @ 0x101422FD (-_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z.c)
 */

int __thiscall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_a2ef6278ac0d5d554d2899ad8346d1d1__const___(
        _DWORD *this,
        int a2,
        int *****a3)
{
  unsigned int v4; // esi
  int v5; // ebx
  int v6; // eax

  v4 = 0;
  if ( this[3] )
  {
    v5 = 0;
    while ( v4 < this[1] )
    {
      v6 = this[3];
      if ( *(_DWORD *)(v6 + v5) == 1 )
        CCrossSlideGestureProvider::_SetContact(***a3, *(_DWORD *)(v6 + v5 + 4), 1);
      ++v4;
      v5 += 16;
    }
  }
  return 1;
}
