/*
 * XREFs of ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x180197294
 * Callers:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180196E78 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1801970D8 (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801901DC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801971B0 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18019B8E8 (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 */

struct Windows::Data::Input::RadialControllerActions *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfigHelper(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  SystemSettings::RadialControllerSettings *v1; // rbx
  struct Windows::Data::Input::RadialControllerActions *v2; // rdx
  int v3; // eax
  _DWORD *v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  _DWORD *v8; // rdi
  unsigned __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 184);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    350,
    "GetGlobalConfigHelper: return global");
  v3 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(v1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x160,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
  v4 = (_DWORD *)*((_QWORD *)v1 + 1);
  v5 = ((__int64)v4 - *(_QWORD *)v1) >> 2;
  if ( v5 < 6 )
  {
    v6 = (__int64)(*((_QWORD *)v1 + 2) - *(_QWORD *)v1) >> 2;
    v12 = -1;
    if ( v6 >= 6 )
    {
      v7 = 6 - v5;
      if ( 6 != v5 )
      {
        v8 = v4;
        v9 = 6 - v5;
        v4 += v7;
        while ( v9 )
        {
          *v8++ = -1;
          --v9;
        }
      }
      *((_QWORD *)v1 + 1) = v4;
    }
    else
    {
      std::vector<int>::_Resize_reallocate<int>(v1, 6LL, &v12);
    }
  }
  return v1;
}
