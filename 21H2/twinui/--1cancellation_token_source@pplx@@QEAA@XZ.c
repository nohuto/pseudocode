/*
 * XREFs of ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x18020F978
 * Callers:
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$17 @ 0x1800F72DF (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$17.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$2 @ 0x180217EB5 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$2.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18021C340 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token_source::~cancellation_token_source(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v1; // rcx

  v1 = *this;
  if ( v1 )
    pplx::details::_RefCounterBase::_Release(v1);
}
