/*
 * XREFs of ??1?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAE@XZ @ 0x1026BFC9
 * Callers:
 *     ??0GamingOverlayExperienceManager@@QAE@XZ @ 0x100FC1FB (--0GamingOverlayExperienceManager@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEXXZ @ 0x10276C7D (-clear@-$list@U-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$alloca.c)
 */

void __thiscall std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::~list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>(
        void **this)
{
  std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::clear(this);
  operator delete(*this);
}
