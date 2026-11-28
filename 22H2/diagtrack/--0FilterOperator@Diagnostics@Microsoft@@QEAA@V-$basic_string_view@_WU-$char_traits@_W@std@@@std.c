/*
 * XREFs of ??0FilterOperator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020E4C4
 * Callers:
 *     ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18020A8F0 (--$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x18020CA0C (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterOperator::FilterOperator(__int64 a1, __int128 *a2)
{
  unsigned int i; // edi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 29;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterOperator::`vftable';
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x15 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL);
      JUMPOUT(0x18020E583LL);
    }
    v6 = *a2;
    *(_OWORD *)v7 = *((_OWORD *)&Microsoft::Diagnostics::Utils::ScriptFilter::k_symbolNames + i);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v7, (__int64 *)&v6) )
      break;
  }
  ScriptNodeType::_from_integral((__int64)&v9, i);
  *(_DWORD *)(a1 + 40) = v9;
  return a1;
}
