/*
 * XREFs of ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z @ 0x1800B1B4C
 * Callers:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800B3E5C (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        int a2,
        int a3,
        char a4,
        struct _GUID *a5)
{
  char v5; // si
  unsigned int v10; // edi
  __int128 v11; // xmm0
  HWND Window; // rax
  LPARAM lParam; // [rsp+20h] [rbp-58h] BYREF
  int v15; // [rsp+28h] [rbp-50h]
  int v16; // [rsp+2Ch] [rbp-4Ch]
  int *v17; // [rsp+30h] [rbp-48h]
  int v18; // [rsp+38h] [rbp-40h] BYREF
  __int128 v19; // [rsp+3Ch] [rbp-3Ch]

  v5 = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 3) = 1LL;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 8) = 0LL;
  v16 = 0;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  *((_BYTE *)this + 58) = a4;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 8) = a2;
  v10 = 0;
  *((_DWORD *)this + 9) = a3;
  v18 = 2;
  v11 = (__int128)*a5;
  v17 = &v18;
  *(_OWORD *)((char *)this + 40) = v11;
  lParam = 4LL;
  v19 = v11;
  v15 = 20;
  Window = FindWindowExW(0LL, 0LL, L"Shell_TrayWnd", 0LL);
  if ( Window )
    v10 = SendMessageW(Window, 0x4Au, 0LL, (LPARAM)&lParam);
  *((_BYTE *)this + 56) = v10 & 1;
  if ( (~(v10 >> 1) & 1) == 0 || *((_BYTE *)this + 58) )
    v5 = 0;
  *((_BYTE *)this + 57) = v5;
  return this;
}
