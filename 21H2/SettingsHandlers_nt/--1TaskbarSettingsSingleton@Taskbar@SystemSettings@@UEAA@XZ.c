/*
 * XREFs of ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801790E4
 * Callers:
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180179190 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x180246690 (SystemSettings--Taskbar--_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ??1SmartCookie@@QEAA@XZ @ 0x18017904C (--1SmartCookie@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::~TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  SmartCookie::~SmartCookie((SystemSettings::Taskbar::TaskbarSettingsSingleton *)((char *)this + 392));
  v2 = *((_QWORD *)this + 48);
  if ( v2 )
  {
    *((_QWORD *)this + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SmartCookie::~SmartCookie((SystemSettings::Taskbar::TaskbarSettingsSingleton *)((char *)this + 256));
  v3 = *((_QWORD *)this + 31);
  if ( v3 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *((_DWORD *)this + 55) = -1073741823;
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
