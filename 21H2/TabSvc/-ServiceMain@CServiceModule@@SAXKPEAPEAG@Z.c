/*
 * XREFs of ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800199E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180015900 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180017344 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18001ACF0 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001B260 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WppCleanupUm @ 0x18001EA58 (WppCleanupUm.c)
 *     WppInitUm @ 0x18001EB58 (WppInitUm.c)
 */

void __fastcall CServiceModule::ServiceMain(unsigned int a1, unsigned __int16 **a2)
{
  HINSTANCE v4; // rdx
  CServiceModule *v5; // rcx
  CServiceModule *v6; // rcx

  qword_1800391F8 = 1LL;
  qword_1800391F0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180039208;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ControlGuid;
  qword_1800391D8 = (__int64)&WPP_ThisDir_CTLGUID_MobTabPerfTraceProvider;
  WPP_GLOBAL_Control = &WPP_MAIN_CB;
  qword_180039218 = 0LL;
  qword_180039208 = 0LL;
  qword_180039220 = 1LL;
  WppInitUm();
  if ( (unsigned int)CServiceModule::Init(v5, v4, a1, a2) && (unsigned int)CServiceModule::Start(v6) )
  {
    if ( (unsigned int)CServiceModule::ServiceMainBegin((CServiceModule *)&_Module) )
      return;
    CServiceModule::Stop((CServiceModule *)&_Module);
  }
  CServiceModule::Destroy((CServiceModule *)&_Module);
  WppCleanupUm();
}
