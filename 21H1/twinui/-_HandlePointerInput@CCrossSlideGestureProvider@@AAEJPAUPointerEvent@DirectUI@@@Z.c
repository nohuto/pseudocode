/*
 * XREFs of ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860
 * Callers:
 *     ?OnInput@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B6240 (-OnInput@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QBEJABV?$CSimpleArrayStandardCompareHelper@I@@ABIPAII@Z @ 0x102B5C7C (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABI@Z @ 0x102B60C9 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABIABUCPoint@Geometry@@PAU23@@Z @ 0x102B6468 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6C48 (-_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6D29 (-_OnPointerUp@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z @ 0x102B7027 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B7449 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z @ 0x102B760F (-_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x103CCC57 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 */

int __thiscall CCrossSlideGestureProvider::_HandlePointerInput(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  UINT32 *v3; // ebx
  int v4; // ecx
  int v5; // ecx
  bool v6; // zf
  int v7; // ecx
  const struct tagPOINT *v9; // [esp+0h] [ebp-18h]
  struct tagPOINT *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v12; // [esp+10h] [ebp-8h] BYREF
  char v13; // [esp+16h] [ebp-2h]
  char v14; // [esp+17h] [ebp-1h]

  v14 = 0;
  v3 = (UINT32 *)((char *)a2 + 32);
  if ( (CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
          (_DWORD *)this + 35,
          (int)a2 + 32) & 0x80000000) == 0 )
  {
    v11 = 0;
    v12 = 0;
    v14 = 1;
    DUI_GetMouseEventAbsolutePos((struct DirectUI::Element *)&v11, v9, v10);
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (int)this + 140,
      v5,
      v3,
      &v11,
      v5);
  }
  v6 = *((_BYTE *)this + 216) == 0;
  v13 = *((_BYTE *)this + 244);
  if ( !v6 )
  {
    if ( *((_DWORD *)a2 + 4) == 1 )
    {
      CCrossSlideGestureProvider::_OnPointerDown(this, a2);
    }
    else if ( *((_DWORD *)a2 + 4) == 3
           && (CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                 (_DWORD *)this + 35,
                 (int)v3) & 0x80000000) == 0 )
    {
      CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v3);
    }
  }
  if ( *((_DWORD *)a2 + 4) == 2 )
  {
    CCrossSlideGestureProvider::_OnPointerUp(this, a2);
  }
  else if ( *((_DWORD *)a2 + 4) == 5 )
  {
    if ( CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
           (int *)this + 44,
           (int)&v12,
           v3,
           &v12,
           v4) < 0 )
    {
      if ( v14 )
        CCrossSlideGestureProvider::_TrackPointer(this, *v3, 1);
      RemovePointerInteractionContext(*((_DWORD *)this + 7), *v3);
      if ( *((_DWORD *)this + 21) )
        RemovePointerInteractionContext(*((_DWORD *)this + 21), *v3);
      CCrossSlideGestureProvider::_ResetGestureDetection(this);
    }
    else if ( CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                (int *)this + 44,
                v7,
                v3,
                &v12,
                v7) >= 0 )
    {
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
        (_DWORD *)this + 44,
        v12);
    }
  }
  if ( (v13 || *((_BYTE *)this + 244)) && *((_DWORD *)a2 + 4) != 5 )
    *((_BYTE *)a2 + 4) = 1;
  return 0;
}
