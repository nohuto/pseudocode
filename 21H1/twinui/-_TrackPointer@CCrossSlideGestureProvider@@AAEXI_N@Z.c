/*
 * XREFs of ?_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z @ 0x102B760F
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6C48 (-_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6D29 (-_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABI@Z @ 0x102B60F9 (-DeleteItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABIABUCPoint@Geometry@@PAU23@@Z @ 0x102B6468 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 */

void __thiscall CCrossSlideGestureProvider::_TrackPointer(CCrossSlideGestureProvider *this, int a2, bool a3)
{
  char *v3; // ecx
  _DWORD v4[2]; // [esp+0h] [ebp-8h] BYREF

  v3 = (char *)this + 140;
  if ( a3 )
  {
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (int)v3,
      (int)&a2);
  }
  else
  {
    v4[0] = 0;
    v4[1] = 0;
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (int)v3,
      (int)v3,
      &a2,
      v4,
      (int)v3);
  }
}
