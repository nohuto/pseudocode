/*
 * XREFs of ??1?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x180240A8C
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$37 @ 0x1800F92EA (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$37.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x18024D040 (-clear@-$list@U-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$alloca.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::~list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>(
        void **a1)
{
  std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::clear(a1);
  operator delete(*a1);
}
