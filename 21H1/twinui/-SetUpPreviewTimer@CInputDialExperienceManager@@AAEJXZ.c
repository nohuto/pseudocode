/*
 * XREFs of ?SetUpPreviewTimer@CInputDialExperienceManager@@AAEJXZ @ 0x10118904
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __thiscall CInputDialExperienceManager::SetUpPreviewTimer(_DWORD *pv)
{
  PTP_TIMER ThreadpoolTimer; // eax
  void *v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    91,
    "SetUpPreviewTimer");
  pv[67] = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_c0126ee568d35c16c6beb9841b6379cd_::_lambda_invoker_stdcall_, pv, 0);
  pv[67] = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v4,
             v5,
             savedregs);
}
