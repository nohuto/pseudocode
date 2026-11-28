/*
 * XREFs of ?SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123@@Z @ 0x18026F330
 * Callers:
 *     ?SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801D137C (-SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A1144 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A1144.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetEtmConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::EtmConfiguration *a2)
{
  int v3; // r9d
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  unsigned int v8; // r9d
  int v9; // eax
  unsigned int v10; // ebx
  int v11[4]; // [rsp+30h] [rbp-28h] BYREF
  int v12[4]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_DWORD *)a2;
  if ( !*(_DWORD *)a2 )
    v3 = 1;
  try
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EBB40;
    *(_OWORD *)v12 = *(_OWORD *)&off_1802EBB60;
    v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v12, (__m128i *)v11, v3, 0);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3AA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v5);
  }
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = *((_DWORD *)a2 + 2);
    if ( v8 < 0x80 )
      v8 = 128;
    *(_OWORD *)v12 = *(_OWORD *)&off_1802EBB30;
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EBB60;
    v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v11, (__m128i *)v12, v8, 0);
    v10 = v9;
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
