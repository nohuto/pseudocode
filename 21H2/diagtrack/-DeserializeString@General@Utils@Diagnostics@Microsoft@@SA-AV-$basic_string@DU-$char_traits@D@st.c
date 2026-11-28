/*
 * XREFs of ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x1800DE8D8
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D0CF0 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_J0@Z @ 0x1800DE85C (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_J0@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800E0278 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::DeserializeString(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        _DWORD *a4)
{
  __int64 v6; // rdx
  __int64 v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (unsigned int)*a4;
  if ( (unsigned int)v6 >= *(_DWORD *)a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( *(_DWORD *)a2 - (int)v6 < a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  gsl::span<enum gsl::byte const,-1>::subspan(a2, v10, v6, a3 - 1);
  v11[0] = v10[1];
  v11[1] = v10[0];
  std::string::string(a1, v11);
  *a4 += a3;
  return a1;
}
