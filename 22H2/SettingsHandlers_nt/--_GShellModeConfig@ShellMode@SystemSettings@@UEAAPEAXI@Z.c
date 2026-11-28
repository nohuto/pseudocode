/*
 * XREFs of ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x18008CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016768 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180225C34 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::ShellMode::ShellModeConfig *__fastcall SystemSettings::ShellMode::ShellModeConfig::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeConfig *this,
        char a2)
{
  __int64 v4; // rcx

  `eh vector destructor iterator'(
    (char *)this + 208,
    0x18uLL,
    3uLL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::~NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>);
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
