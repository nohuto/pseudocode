/*
 * XREFs of ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x180191BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180194A64 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x180195B60 (-WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180196098 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::DoGetValueAsyncWork(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v3; // rax
  int GlobalConfig; // eax
  _DWORD *i; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v7; // [rsp+48h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    331,
    "CDevicesRadialControllerCustomTool::DoGetValueAsyncWork Begin: this=0x%08x",
    (_DWORD)this);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(Instance);
  v3 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v7 = 0LL;
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(v3, &v7);
  if ( GlobalConfig < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)GlobalConfig);
    JUMPOUT(0x180191C83LL);
  }
  for ( i = *(_DWORD **)v7; i != *((_DWORD **)v7 + 1) && *i != 7; ++i )
    ;
  *((_BYTE *)this + 256) = i != *((_DWORD **)v7 + 1);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    337,
    "CDevicesRadialControllerCustomTool::DoGetValueAsyncWork Complete: this=0x%08x",
    (_DWORD)this);
}
