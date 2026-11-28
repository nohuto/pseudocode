/*
 * XREFs of ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18019933C
 * Callers:
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$16 @ 0x1800F71BA (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$16.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$9 @ 0x1801991F3 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$10 @ 0x1802BAA5F (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$10.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18019D3A0 (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::~list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>(
        void **a1)
{
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(a1);
  operator delete(*a1);
}
