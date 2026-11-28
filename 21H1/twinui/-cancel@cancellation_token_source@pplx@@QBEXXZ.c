/*
 * XREFs of ?cancel@cancellation_token_source@pplx@@QBEXXZ @ 0x1013BFB1
 * Callers:
 *     ?Close@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102500F0 (-Close@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102504B0 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250538 (-CloseUI@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ @ 0x1013A6A6 (-_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ.c)
 */

void __thiscall pplx::cancellation_token_source::cancel(pplx::details::_CancellationTokenState **this)
{
  pplx::details::_CancellationTokenState::_Cancel(*this);
}
