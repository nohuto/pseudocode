/*
 * XREFs of ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK@Z @ 0x1800D00EC
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D0EE0 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_J0@Z @ 0x1800DEA4C (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_J0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::DeserializeUInt32(_DWORD *a1, _DWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (unsigned int)*a2;
  if ( (unsigned int)v3 >= *a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x180,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( (unsigned int)(*a1 - v3) < 4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x187,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  gsl::span<enum gsl::byte const,-1>::subspan(a1, v8, v3);
  if ( v8[0] != 4LL )
  {
    _o_terminate(v5, v4, v6);
    __debugbreak();
  }
  result = *(unsigned int *)v8[1];
  *a2 += 4;
  return result;
}
