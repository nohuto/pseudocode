/*
 * XREFs of ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18016C240
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x18004C3BC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ@Z @ 0x18016F2D0 (--$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  _QWORD *v5; // rdi
  HRESULT Instance; // ebx
  __int64 v7; // rcx
  char v9; // [rsp+30h] [rbp-30h] BYREF
  char *v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-18h] BYREF

  v5 = (_QWORD *)((char *)this + 312);
  if ( *((_QWORD *)this + 39)
    || (Instance = CoCreateInstance(
                     &CLSID_LockScreenStore,
                     0LL,
                     1u,
                     &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269,
                     (LPVOID *)this + 39),
        Instance >= 0) )
  {
    v9 = 1;
    v10 = &v9;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)&g_LockScreenBackgroundUpdatingSingleton,
      &v10);
    v11 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Storage::IStorageFile *, __int64 *))(*(_QWORD *)*v5 + 64LL))(
                 *v5,
                 a3,
                 &v11);
    LODWORD(v10) = Instance;
    (*(void (__fastcall **)(char *, _BYTE *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16, v12);
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromPicker<_GUID &,long &>(v12, &v10);
    if ( Instance < 0 )
    {
      v9 = 0;
      v10 = &v9;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
        (__int64)&g_LockScreenBackgroundUpdatingSingleton,
        &v10);
    }
    v7 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)Instance;
}
