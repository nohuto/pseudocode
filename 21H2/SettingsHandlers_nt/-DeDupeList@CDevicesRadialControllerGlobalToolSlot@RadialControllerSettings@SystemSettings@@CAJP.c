/*
 * XREFs of ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x180194078
 * Callers:
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180193C40 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180195844 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180196E78 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1801970D8 (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(
        const unsigned __int16 *a1,
        int a2)
{
  __int64 v3; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int GlobalConfig; // ebx
  __int64 v6; // rdx
  _DWORD *v8; // rax
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // rcx
  __int64 i; // rdx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = 0LL;
  v3 = a2;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(Instance, &v15);
  if ( GlobalConfig < 0 )
  {
    v6 = 668LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)GlobalConfig);
    return (unsigned int)GlobalConfig;
  }
  v8 = *(_DWORD **)v15;
  v9 = *(_DWORD *)(*(_QWORD *)v15 + 4 * v3);
  if ( v9 != -1 )
  {
    v10 = 0;
    v11 = (__int64)(*((_QWORD *)v15 + 1) - (_QWORD)v8) >> 2;
    if ( (int)v11 > 0 )
    {
      for ( i = 0LL; i == v3 || *v8 != v9; ++i )
      {
        ++v10;
        ++v8;
        if ( v10 >= (int)v11 )
          return 0LL;
      }
      v13 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
                       v13,
                       a1,
                       v10,
                       -1);
      if ( GlobalConfig < 0 )
      {
        v6 = 675LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
