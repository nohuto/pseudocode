/*
 * XREFs of ?RegisterForIHMChanges@CInputHostLayout@@UAGJPAUIInputHostLayoutChanges@@PAK@Z @ 0x100AE110
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

int __stdcall CInputHostLayout::RegisterForIHMChanges(CInputHostLayout *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CInputHostLayout *)((char *)this + 48), a2, a3);
}
