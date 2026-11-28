/*
 * XREFs of ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180194704
 * Callers:
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801948AC (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801961B0 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801963D0 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z @ 0x1801996F8 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  char *v3; // rsi
  _DWORD *v4; // rdx
  char *v5; // rdi
  _DWORD *v6; // rdx
  _DWORD *v7; // rdx
  _DWORD *v8; // rdx
  _DWORD *v9; // rdx
  _DWORD *v10; // rdx
  _DWORD *v11; // rdx
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v3 = (char *)this + 24;
    v4 = (_DWORD *)*((_QWORD *)this + 4);
    if ( *((_DWORD **)this + 3) == v4 )
    {
      v5 = (char *)this + 48;
      if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
      {
        try
        {
          v15 = 17;
          if ( *((_DWORD **)this + 5) == v4 )
          {
            std::vector<int>::_Emplace_reallocate<int>((char *)this + 24, v4, &v15);
          }
          else
          {
            *v4 = 17;
            *((_QWORD *)this + 4) += 4LL;
          }
          v15 = 9;
          v6 = (_DWORD *)*((_QWORD *)v3 + 1);
          if ( *((_DWORD **)v3 + 2) == v6 )
          {
            std::vector<int>::_Emplace_reallocate<int>(v3, v6, &v15);
          }
          else
          {
            *v6 = 9;
            *((_QWORD *)v3 + 1) += 4LL;
          }
          v15 = 17;
          v7 = (_DWORD *)*((_QWORD *)this + 1);
          if ( *((_DWORD **)this + 2) == v7 )
          {
            std::vector<int>::_Emplace_reallocate<int>(this, v7, &v15);
          }
          else
          {
            *v7 = 17;
            *((_QWORD *)this + 1) += 4LL;
          }
          v15 = 16;
          v8 = (_DWORD *)*((_QWORD *)this + 1);
          if ( *((_DWORD **)this + 2) == v8 )
          {
            std::vector<int>::_Emplace_reallocate<int>(this, v8, &v15);
          }
          else
          {
            *v8 = 16;
            *((_QWORD *)this + 1) += 4LL;
          }
          v15 = 9;
          v9 = (_DWORD *)*((_QWORD *)this + 1);
          if ( *((_DWORD **)this + 2) == v9 )
          {
            std::vector<int>::_Emplace_reallocate<int>(this, v9, &v15);
          }
          else
          {
            *v9 = 9;
            *((_QWORD *)this + 1) += 4LL;
          }
          v15 = 17;
          v10 = (_DWORD *)*((_QWORD *)v5 + 1);
          if ( *((_DWORD **)v5 + 2) == v10 )
          {
            std::vector<int>::_Emplace_reallocate<int>(v5, v10, &v15);
          }
          else
          {
            *v10 = 17;
            *((_QWORD *)v5 + 1) += 4LL;
          }
          v11 = (_DWORD *)*((_QWORD *)v5 + 1);
          if ( *((_DWORD **)v5 + 2) == v11 )
          {
            std::vector<int>::_Emplace_reallocate<int>(v5, v11, "T");
          }
          else
          {
            *v11 = 84;
            *((_QWORD *)v5 + 1) += 4LL;
          }
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            42,
            "PopulateConfigWithDefaultCustomActionsIfEmpty");
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x2C,
                                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialco"
                                          "ntrollersingleton.cpp",
                                 v12);
        }
      }
    }
  }
  return 0LL;
}
