/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_43cac0712cb742697b0e67faa6e990aa__const___ @ 0x102B5B4F
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B70D4 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUT.c)
 * Callees:
 *     SimpleHashTableHelpers::detail::CLambdaEnumCallback_unsigned_int_Geometry::CPoint__lambda_7058cc90b957a16bb604ca320f8361a5___::Enum @ 0x1014229E (SimpleHashTableHelpers--detail--CLambdaEnumCallback_unsigned_int_Geometry--CPoint__lambda_7058cc.c)
 */

int __thiscall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_43cac0712cb742697b0e67faa6e990aa__const___(
        _DWORD *this,
        int a2,
        int ***a3)
{
  unsigned int v4; // esi
  int result; // eax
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
        result = SimpleHashTableHelpers::detail::CLambdaEnumCallback_unsigned_int_Geometry::CPoint__lambda_7058cc90b957a16bb604ca320f8361a5___::Enum(
                   *a3,
                   (unsigned int *)(v6 + v7 + 4),
                   v6 + v7 + 8);
      ++v4;
      v6 += 16;
    }
    while ( result );
  }
  return result;
}
