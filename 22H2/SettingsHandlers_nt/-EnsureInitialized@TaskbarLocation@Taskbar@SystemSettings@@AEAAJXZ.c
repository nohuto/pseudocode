/*
 * XREFs of ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x180176AE4
 * Callers:
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176800 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801768B0 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180176A00 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180173840 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x180178A60 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel **v5; // r14
  char *v6; // rsi
  SystemSettings::DataModel *v7; // rcx
  int ResourceStringById; // eax
  int v9; // ebx
  __int64 v10; // rdx
  int TaskbarSetting; // eax
  SystemSettings::Taskbar::MultimonEnabled *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 372) )
    return 0LL;
  if ( *((_BYTE *)this + 360) )
  {
LABEL_9:
    v9 = 0;
  }
  else
  {
    v4 = 0;
    v5 = (SystemSettings::DataModel **)&SystemSettings::Taskbar::c_taskbarLocationOptions;
    v6 = (char *)this + 240;
    while ( 1 )
    {
      if ( *(_QWORD *)v6 )
      {
        CoTaskMemFree(*(LPVOID *)v6);
        *(_QWORD *)v6 = 0LL;
      }
      v7 = *v5;
      *((_QWORD *)v6 + 1) = -1LL;
      *((_QWORD *)v6 + 2) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v7, (unsigned __int16 **)v6, a3);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      ++v4;
      v6 += 24;
      ++v5;
      if ( v4 >= 5 )
      {
        *((_BYTE *)this + 360) = 1;
        goto LABEL_9;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  if ( v9 < 0 )
  {
    v10 = 1227LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( !*((_BYTE *)this + 372) )
  {
    TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(this, 2LL, &v18);
    v9 = TaskbarSetting;
    if ( TaskbarSetting < 0 )
    {
      v14 = 1251LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)TaskbarSetting);
      goto LABEL_24;
    }
    v15 = v18;
    *((_DWORD *)this + 92) = 3;
    *((_DWORD *)this + 91) = v15;
    if ( SystemSettings::Taskbar::MultimonEnabled::GetValue(v13) )
    {
      TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(v16, 3LL, &v18);
      v9 = TaskbarSetting;
      if ( TaskbarSetting < 0 )
      {
        v14 = 1257LL;
        goto LABEL_17;
      }
      *((_DWORD *)this + 92) = v18;
    }
    *((_BYTE *)this + 372) = 1;
  }
  v9 = 0;
LABEL_24:
  if ( v9 < 0 )
  {
    v10 = 1228LL;
    goto LABEL_12;
  }
  return 0LL;
}
