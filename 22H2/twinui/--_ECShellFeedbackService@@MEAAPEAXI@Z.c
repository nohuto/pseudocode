/*
 * XREFs of ??_ECShellFeedbackService@@MEAAPEAXI@Z @ 0x1802368C4
 * Callers:
 *     ??_ECShellFeedbackService@@OBI@EAAPEAXI@Z @ 0x1800ED8C0 (--_ECShellFeedbackService@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellFeedbackService@@MEAA@XZ @ 0x1802366C0 (--1CShellFeedbackService@@MEAA@XZ.c)
 */

CShellFeedbackService *__fastcall CShellFeedbackService::`vector deleting destructor'(
        CShellFeedbackService *this,
        char a2)
{
  CShellFeedbackService::~CShellFeedbackService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
