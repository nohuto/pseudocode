/*
 * XREFs of ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180194144
 * Callers:
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180193890 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 *     ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180194250 (-HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180195844 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180196E78 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this)
{
  int v2; // edi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int GlobalConfig; // eax
  unsigned int v5; // ebx
  struct Windows::Data::Input::RadialControllerActions *v7; // rbx
  __int64 v8; // rdx
  _DWORD *v9; // r9
  int v10; // r10d
  int v11; // r8d
  __int64 v12; // rdx
  char v13; // cl
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v16; // [rsp+38h] [rbp+10h] BYREF

  v16 = 0LL;
  v2 = 0;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(Instance, &v16);
  v5 = GlobalConfig;
  if ( GlobalConfig >= 0 )
  {
    v7 = v16;
    v8 = *((_QWORD *)v16 + 1);
    if ( ((v8 - *(_QWORD *)v16) & 0xFFFFFFFFFFFFFFFCuLL) != 0x18 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)0x8000FFFFLL);
      v8 = *((_QWORD *)v7 + 1);
    }
    v9 = *(_DWORD **)v7;
    v10 = -1;
    v11 = 0;
    v12 = (v8 - *(_QWORD *)v7) >> 2;
    v13 = 1;
    while ( 1 )
    {
      v14 = 6;
      if ( (int)v12 < 6 )
        v14 = v12;
      if ( v11 >= v14 )
        break;
      if ( *v9 != -1 )
      {
        ++v2;
        v10 = v11;
        if ( v2 > 1 )
          goto LABEL_15;
        if ( *((_DWORD *)this + 60) != v11 )
          break;
      }
      ++v11;
      ++v9;
    }
    if ( v2 != 1 || *((_DWORD *)this + 60) != v10 )
LABEL_15:
      v13 = 0;
    *((_BYTE *)this + 248) = v13;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)GlobalConfig);
    return v5;
  }
}
