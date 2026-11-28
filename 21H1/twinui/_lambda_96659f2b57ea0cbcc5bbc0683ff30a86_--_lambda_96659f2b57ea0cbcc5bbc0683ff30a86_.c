/*
 * XREFs of _lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_ @ 0x10137716
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x102CEF70 (-RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV-$shared_.c)
 * Callees:
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 */

_DWORD *__thiscall lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_(
        _DWORD *this,
        int a2,
        struct CMarshaledInterface *a3)
{
  *this = a2;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 1), a3);
  return this;
}
