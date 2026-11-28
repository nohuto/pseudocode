/*
 * XREFs of ??1TargetWindowContext@GamingOverlayExperienceManager@@QEAA@XZ @ 0x180242ABC
 * Callers:
 *     _GamingOverlayExperienceManager::WndProc_::_1_::dtor$0 @ 0x18024D3F5 (_GamingOverlayExperienceManager--WndProc_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::WndProc_::_1_::dtor$1 @ 0x18024D401 (_GamingOverlayExperienceManager--WndProc_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall GamingOverlayExperienceManager::TargetWindowContext::~TargetWindowContext(
        GamingOverlayExperienceManager::TargetWindowContext *this)
{
  std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy(this);
}
