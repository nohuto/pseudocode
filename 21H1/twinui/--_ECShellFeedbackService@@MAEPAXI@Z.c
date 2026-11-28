/*
 * XREFs of ??_ECShellFeedbackService@@MAEPAXI@Z @ 0x10263CDD
 * Callers:
 *     ??_ECShellFeedbackService@@OM@AEPAXI@Z @ 0x1015C090 (--_ECShellFeedbackService@@OM@AEPAXI@Z.c)
 * Callees:
 *     ??1CShellFeedbackService@@MAE@XZ @ 0x10263B2A (--1CShellFeedbackService@@MAE@XZ.c)
 */

CShellFeedbackService *__thiscall CShellFeedbackService::`vector deleting destructor'(
        CShellFeedbackService *this,
        char a2)
{
  CShellFeedbackService::~CShellFeedbackService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
