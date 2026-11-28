/*
 * XREFs of ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QAEJXZ @ 0x101188D4
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_77b680c551cb85432bddd5f00ebd9d49___ @ 0x10140EE2 (Windows--Internal--ComTaskPool--QueueTask__lambda_77b680c551cb85432bddd5f00ebd9d49___.c)
 */

int __thiscall InputDialMenuStateModel::CleanUpAndNotifyClients(InputDialMenuStateModel *this)
{
  int v3; // [esp-4h] [ebp-8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    65,
    "CleanUpAndNotifyClients");
  return Windows::Internal::ComTaskPool::QueueTask__lambda_77b680c551cb85432bddd5f00ebd9d49___(
           *((_DWORD *)this + 193),
           v3);
}
