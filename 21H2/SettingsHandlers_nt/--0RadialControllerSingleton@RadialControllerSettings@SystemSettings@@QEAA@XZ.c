/*
 * XREFs of ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801958B4
 * Callers:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180195844 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x180048A98 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801901DC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180195ABC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801964BC (-ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  qword_180353590 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_180353598 = 0;
  qword_1803535A0 = 0LL;
  word_1803535B8 = 0;
  byte_1803535BA = 0;
  InitializeCriticalSectionEx(&stru_1803535C0, 0, 0);
  dword_1803535E8 = 0;
  InitializeCriticalSectionEx(&stru_1803535F0, 0, 0);
  qword_180353618 = 0LL;
  byte_180353620 = 0;
  qword_180353628 = 0LL;
  dword_180353630 = -2147418113;
  qword_1803535B0 = (__int64)&qword_1803535A8;
  qword_1803535A8 = (__int64)&qword_1803535A8;
  qword_180353590 = (__int64)&SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  qword_180353638 = 0LL;
  qword_180353640 = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(&unk_180353648);
  qword_1803536E0 = 0LL;
  qword_1803536E8 = 0LL;
  v1 = operator new(0xA0uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_1803536E0 = (__int64)v1;
  qword_1803536F8 = 0LL;
  word_180353700 = 1;
  byte_180353708 = 1;
  wil::cloud_store::cloud_store((__int64)&unk_180353710);
  qword_180353738 = 0LL;
  qword_180353740 = 0LL;
  qword_180353748 = 0LL;
  v2 = operator new(0xA8uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_180353740 = (__int64)v2;
  qword_180353750 = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    85,
    MultiByteStr);
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)&qword_180353590);
  if ( Handles < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
  return &qword_180353590;
}
