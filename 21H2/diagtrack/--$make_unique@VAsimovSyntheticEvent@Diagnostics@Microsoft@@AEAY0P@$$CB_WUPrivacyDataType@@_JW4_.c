/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_enumerated@TriggerPersistence@23@W45TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0P@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW43TriggerLatency@56@$$QEA_N@Z @ 0x180275AB4
 * Callers:
 *     ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180275B60 (-LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VAsimovSyntheticEvent@Diagno.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[15],PrivacyDataType,__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        char *a5,
        char *a6,
        char *a7)
{
  char v10; // r11
  char v11; // r10
  char v12; // dl
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF
  void *v15; // [rsp+68h] [rbp+10h]

  v15 = operator new(0x430uLL);
  v10 = *a7;
  v11 = *a6;
  v12 = *a5;
  v14[0] = L"EventMonitor_0";
  v14[1] = 14LL;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v15,
          (__int64)v14,
          *a3,
          *a4,
          v12,
          v11,
          v10);
  return a1;
}
