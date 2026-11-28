/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173318
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180010AE0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2A30 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18010D608 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140BDC (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180143474 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017325C (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801736E8 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019C16C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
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
  unk_1803925A8 = 0;
  qword_1803925B0 = 0LL;
  qword_1803925B8 = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_1803925B0);
  _Mtx_init_in_situ((_Mtx_t)&unk_1803925C0, 2);
  *(_OWORD *)&xmmword_180392610 = 0LL;
  qword_180392620 = 0LL;
  qword_180392628 = 0LL;
  xmmword_180392630 = 0LL;
  dword_180392640 = 0;
  qword_180392648 = 0LL;
  xmmword_180392650 = 0LL;
  dword_180392660 = 0;
  qword_180392668 = 0LL;
  xmmword_180392670 = 0LL;
  dword_180392680 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180392688);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_1803926F8);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)qword_180392978);
  v8 = &unk_180392C88;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180392C88);
  qword_180392CD8 = 0LL;
  qword_180392CE0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180392CD8 = (__int64)v1;
  qword_180392CE8 = 0LL;
  *(_OWORD *)&xmmword_180392CF0 = 0LL;
  *(_OWORD *)&xmmword_180392D00 = 0LL;
  xmmword_180392D10 = 0LL;
  *(_OWORD *)&xmmword_180392D20 = 0LL;
  xmmword_180392D30 = 0LL;
  *(_OWORD *)&xmmword_180392D40 = 0LL;
  *(_OWORD *)&xmmword_180392D50 = 0LL;
  *(_OWORD *)&xmmword_180392D60 = 0LL;
  *(_OWORD *)&xmmword_180392D70 = 0LL;
  *(_OWORD *)&xmmword_180392D80 = 0LL;
  xmmword_180392D90 = 0LL;
  *(_OWORD *)&xmmword_180392DA0 = 0LL;
  *(_OWORD *)&xmmword_180392DB0 = 0LL;
  xmmword_180392DC0 = 0LL;
  *(_OWORD *)&xmmword_180392DD0 = 0LL;
  *(_OWORD *)&xmmword_180392DE0 = 0LL;
  xmmword_180392DF0 = 0LL;
  xmmword_180392E00 = 0LL;
  *(_OWORD *)&xmmword_180392E10 = 0LL;
  xmmword_180392E20 = 0LL;
  *(_OWORD *)&xmmword_180392E30 = 0LL;
  qword_180392E40 = 0LL;
  dword_180392E48 = 0;
  dword_180392E58 = 0;
  byte_180392E5C = 1;
  dword_180392E5E = 1;
  word_180392E62 = 0;
  byte_180392E64 = 0;
  qword_180392E68 = 0LL;
  qword_180392E70 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_180392E78 = 0LL;
  qword_180392E88 = 0LL;
  xmmword_180392E90 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180392EA0, 2);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180392EF0);
  qword_180392F58 = GetTickCount64();
  byte_180392F60 = 1;
  v13 = *(_OWORD *)&off_1802E5530;
  v14 = *(_OWORD *)&lpSubKey;
  LODWORD(v8) = 1;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v15,
                     (unsigned int)&v8,
                     (unsigned int)&v14,
                     (unsigned int)&v13,
                     0);
  byte_180392F61 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v15, v4, v5, v6);
  dword_180392F64 = -1;
  qword_180392F68 = 0LL;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180392F40 = Frequency.QuadPart;
  qword_180392F48 = PerformanceCount.QuadPart;
  qword_180392F50 = (__int64)SystemTimeAsFileTime;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_180392E68);
  return &gs_lifetimeManager;
}
