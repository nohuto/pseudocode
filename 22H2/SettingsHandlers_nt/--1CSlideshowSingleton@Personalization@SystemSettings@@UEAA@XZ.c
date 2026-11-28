/*
 * XREFs of ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180130E9C
 * Callers:
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180130E60 (--_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__ @ 0x180244980 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18012BCF0 (--1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  *((_QWORD *)this + 21) = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  v2 = *((_QWORD *)this + 126);
  if ( v2 )
  {
    *((_QWORD *)this + 126) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 125);
  if ( v3 )
  {
    *((_QWORD *)this + 125) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 124);
  if ( v4 )
  {
    *((_QWORD *)this + 124) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 123);
  if ( v5 )
  {
    *((_QWORD *)this + 123) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 122);
  if ( v6 )
  {
    *((_QWORD *)this + 122) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 121);
  if ( v7 )
  {
    *((_QWORD *)this + 121) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper((char **)this + 22);
  *((_QWORD *)this + 21) = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
