/*
 * XREFs of ??$?0$0CI@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0CI@$$CBG@Z @ 0x1019CCA8
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *this,
        const WCHAR *sourceString)
{
  this[1].Reserved.Reserved1 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, sourceString, 0x28u, 0x27u);
  return this;
}
