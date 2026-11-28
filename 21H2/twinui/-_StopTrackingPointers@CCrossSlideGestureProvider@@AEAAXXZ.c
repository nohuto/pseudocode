/*
 * XREFs of ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18029A698
 * Callers:
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180019BF0 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x1802990B0 (-CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180299B18 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180299CDC (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18029A15C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18029A790 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180019E70 (-RemoveAll@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___ @ 0x180298E5C (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_180298E5C.c)
 */

void __fastcall CCrossSlideGestureProvider::_StopTrackingPointers(CCrossSlideGestureProvider *this)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // edi
  _DWORD *v5; // rdx
  CCrossSlideGestureProvider *v6; // [rsp+40h] [rbp+8h] BYREF
  CCrossSlideGestureProvider **v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 ****v8; // [rsp+50h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 27) == 0LL;
  v7 = &v6;
  v6 = this;
  v8 = (__int64 ****)&v7;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 51) )
        break;
      v5 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v4);
      if ( *v5 == 1 )
        v3 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___(
               &v8,
               v5 + 1);
      ++v4;
    }
    while ( v3 );
  }
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 200);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 248);
}
