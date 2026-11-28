/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180172A48
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180010AE0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2840 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4DBC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18010D308 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801402FC (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180142B94 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017298C (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180172E18 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019BB0C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=23
int *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(Microsoft::Diagnostics::LifetimeManager *this)
{
  _QWORD *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rcx
  __int64 RegistryConfig; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  void *v8; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  int *v12; // [rsp+58h] [rbp-B0h]
  __int128 v13; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+78h] [rbp-90h] BYREF
  char *v15[28]; // [rsp+88h] [rbp-80h] BYREF

  v12 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  unk_1803945C8 = 0;
  qword_1803945D0 = 0LL;
  qword_1803945D8 = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_1803945D0);
  _Mtx_init_in_situ((_Mtx_t)&unk_1803945E0, 2);
  *(_OWORD *)&xmmword_180394630 = 0LL;
  qword_180394640 = 0LL;
  qword_180394648 = 0LL;
  xmmword_180394650 = 0LL;
  dword_180394660 = 0;
  qword_180394668 = 0LL;
  xmmword_180394670 = 0LL;
  dword_180394680 = 0;
  qword_180394688 = 0LL;
  xmmword_180394690 = 0LL;
  dword_1803946A0 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_1803946A8);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180394718);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180394788);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)qword_180394998);
  v8 = &unk_180394CA8;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180394CA8);
  qword_180394CF8 = 0LL;
  qword_180394D00 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180394CF8 = (__int64)v1;
  qword_180394D08 = 0LL;
  *(_OWORD *)&xmmword_180394D10 = 0LL;
  *(_OWORD *)&xmmword_180394D20 = 0LL;
  xmmword_180394D30 = 0LL;
  *(_OWORD *)&xmmword_180394D40 = 0LL;
  xmmword_180394D50 = 0LL;
  *(_OWORD *)&xmmword_180394D60 = 0LL;
  *(_OWORD *)&xmmword_180394D70 = 0LL;
  *(_OWORD *)&xmmword_180394D80 = 0LL;
  *(_OWORD *)&xmmword_180394D90 = 0LL;
  *(_OWORD *)&xmmword_180394DA0 = 0LL;
  xmmword_180394DB0 = 0LL;
  *(_OWORD *)&xmmword_180394DC0 = 0LL;
  *(_OWORD *)&xmmword_180394DD0 = 0LL;
  xmmword_180394DE0 = 0LL;
  *(_OWORD *)&xmmword_180394DF0 = 0LL;
  *(_OWORD *)&xmmword_180394E00 = 0LL;
  xmmword_180394E10 = 0LL;
  xmmword_180394E20 = 0LL;
  *(_OWORD *)&xmmword_180394E30 = 0LL;
  xmmword_180394E40 = 0LL;
  *(_OWORD *)&xmmword_180394E50 = 0LL;
  qword_180394E60 = 0LL;
  dword_180394E68 = 0;
  dword_180394E78 = 0;
  byte_180394E7C = 1;
  dword_180394E7E = 1;
  word_180394E82 = 0;
  byte_180394E84 = 0;
  qword_180394E88 = 0LL;
  qword_180394E90 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_180394E98 = 0LL;
  qword_180394EA8 = 0LL;
  xmmword_180394EB0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180394EC0, 2);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180394F10);
  qword_180394F78 = GetTickCount64();
  byte_180394F80 = 1;
  v13 = *(_OWORD *)&off_1802E7510;
  v14 = *(_OWORD *)&lpSubKey;
  LODWORD(v8) = 1;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v15,
                     (unsigned int)&v8,
                     (unsigned int)&v14,
                     (unsigned int)&v13,
                     0);
  byte_180394F81 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v15, v4, v5, v6);
  dword_180394F84 = -1;
  qword_180394F88 = 0LL;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180394F60 = Frequency.QuadPart;
  qword_180394F68 = PerformanceCount.QuadPart;
  qword_180394F70 = (__int64)SystemTimeAsFileTime;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_180394E88);
  return &gs_lifetimeManager;
}
