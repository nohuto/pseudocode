/*
 * XREFs of ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180179190
 * Callers:
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@WKI@EAAPEAXI@Z @ 0x18017ABC0 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801790E4 (--1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Taskbar::TaskbarSettingsSingleton *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::~TaskbarSettingsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
