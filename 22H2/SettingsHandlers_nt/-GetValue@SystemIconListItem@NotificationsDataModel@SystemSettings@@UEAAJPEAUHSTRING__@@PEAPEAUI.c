/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B2310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  char v7; // di
  __int64 v8; // rdx
  int PVStatics; // ebx
  struct IInspectable *v10; // rax
  struct IInspectable *v11; // rcx
  __int64 v13; // r14
  const WCHAR *v14; // rax
  HMODULE Library; // rbx
  const char *v16; // r9
  int LastError; // edi
  int cy; // edi
  int SystemMetrics; // eax
  HANDLE ImageW; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IInspectable *v22; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
  {
    v13 = *((_QWORD *)this + 34);
    *a3 = 0LL;
    v14 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"Logo", -1, 0) == 2 )
    {
      Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x22u);
      if ( !Library )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x74,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
                      v16);
        goto LABEL_22;
      }
      cy = GetSystemMetrics(50);
      SystemMetrics = GetSystemMetrics(49);
      ImageW = LoadImageW(Library, (LPCWSTR)*(unsigned __int16 *)(v13 + 36), 1u, SystemMetrics, cy, 0);
      *(_QWORD *)(v13 + 64) = ImageW;
      LastError = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( LastError < 0
        || (LastError = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HANDLE, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 104LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          ImageW,
                          a3),
            LastError < 0) )
      {
        *a3 = 0LL;
      }
      if ( LastError < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
          (const char *)(unsigned int)LastError);
        FreeLibrary(Library);
        goto LABEL_22;
      }
      FreeLibrary(Library);
    }
    LastError = 0;
LABEL_22:
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)LastError);
      return (unsigned int)LastError;
    }
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)this + 264LL))(this);
  v22 = 0LL;
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (LOBYTE(v8) = v7 != 0,
        PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v8,
                      &v22),
        PVStatics < 0) )
  {
    v10 = 0LL;
    v22 = 0LL;
  }
  else
  {
    v10 = v22;
  }
  if ( PVStatics >= 0 )
  {
    *a3 = v10;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE3,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
    (const char *)(unsigned int)PVStatics);
  v11 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)PVStatics;
}
