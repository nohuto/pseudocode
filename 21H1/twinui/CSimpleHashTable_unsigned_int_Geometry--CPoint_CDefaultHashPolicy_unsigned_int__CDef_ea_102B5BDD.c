/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_cd74ab31cdec0f10f526baf839a8963d__const___ @ 0x102B5BDD
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     SimpleHashTableHelpers::detail::CLambdaEnumCallback_unsigned_int_Geometry::CPoint__lambda_a7cae9ca992f7f4c3a196d3db744e362___::Enum @ 0x101422D7 (SimpleHashTableHelpers--detail--CLambdaEnumCallback_unsigned_int_Geometry--CPoint__lambda_a7cae9.c)
 */

BOOL __thiscall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_cd74ab31cdec0f10f526baf839a8963d__const___(
        _DWORD *this,
        int a2,
        _DWORD **a3)
{
  unsigned int v4; // esi
  BOOL result; // eax
  int v6; // ebx
  int v7; // ecx

  v4 = 0;
  result = 1;
  if ( this[3] )
  {
    v6 = 0;
    do
    {
      if ( v4 >= this[1] )
        break;
      v7 = this[3];
      if ( *(_DWORD *)(v7 + v6) == 1 )
        result = SimpleHashTableHelpers::detail::CLambdaEnumCallback_unsigned_int_Geometry::CPoint__lambda_a7cae9ca992f7f4c3a196d3db744e362___::Enum(
                   *a3,
                   (_DWORD *)(v6 + v7 + 4),
                   (_DWORD *)(v6 + v7 + 8));
      ++v4;
      v6 += 16;
    }
    while ( result );
  }
  return result;
}
