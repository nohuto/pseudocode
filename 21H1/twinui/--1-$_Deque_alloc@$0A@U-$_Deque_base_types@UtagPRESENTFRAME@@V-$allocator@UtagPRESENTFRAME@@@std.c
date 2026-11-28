/*
 * XREFs of ??1?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@@std@@QAE@XZ @ 0x1026BF26
 * Callers:
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@ABV01@@Z @ 0x100C7A50 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$al.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall std::_Deque_alloc<0,std::_Deque_base_types<tagPRESENTFRAME>>::~_Deque_alloc<0,std::_Deque_base_types<tagPRESENTFRAME>>(
        void **this)
{
  operator delete(*this);
  *this = 0;
}
