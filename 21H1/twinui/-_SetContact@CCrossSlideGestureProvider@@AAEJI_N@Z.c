/*
 * XREFs of ?_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z @ 0x101422FD
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_a2ef6278ac0d5d554d2899ad8346d1d1__const___ @ 0x102B5B98 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDef_ea_102B5B98.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B61C0 (-OnEvent@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6D29 (-_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6AA1 (-_InitializeRegion@CCrossSlideGestureProvider@@AAEJXZ.c)
 */

int __thiscall CCrossSlideGestureProvider::_SetContact(int **this, unsigned int a2, bool a3)
{
  int result; // eax
  int v5; // esi
  int *v6; // [esp-8h] [ebp-Ch]

  result = CCrossSlideGestureProvider::_InitializeRegion((CCrossSlideGestureProvider *)this);
  if ( result >= 0 )
  {
    v6 = this[33];
    v5 = *v6;
    if ( a3 )
      return (*(int (__thiscall **)(_DWORD, int *, unsigned int))(v5 + 24))(*(_DWORD *)(v5 + 24), v6, a2);
    else
      return (*(int (__thiscall **)(_DWORD, int *, unsigned int))(v5 + 20))(*(_DWORD *)(v5 + 20), v6, a2);
  }
  return result;
}
