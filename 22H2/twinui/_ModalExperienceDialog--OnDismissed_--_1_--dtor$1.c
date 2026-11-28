/*
 * XREFs of _ModalExperienceDialog::OnDismissed_::_1_::dtor$1 @ 0x1802B5CE1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalExperienceDialog::OnDismissed_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 64));
}
