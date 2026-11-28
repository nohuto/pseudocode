/*
 * XREFs of ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180046DE4
 * Callers:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x180046BC4 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x1801E5A30 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_1801E5A30.c)
 * Callees:
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x180046D84 (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801397E0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x180249F74 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::ctype<wchar_t>>(std::locale *this)
{
  unsigned __int64 v2; // rax
  struct std::_Facet_base *v3; // rbx
  struct std::_Facet_base *v5; // rbx
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-20h] BYREF
  char v7; // [rsp+68h] [rbp+28h] BYREF
  struct std::_Facet_base *v8; // [rsp+70h] [rbp+30h] BYREF
  struct std::_Facet_base *v9; // [rsp+78h] [rbp+38h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v7, 0);
  v8 = (struct std::_Facet_base *)std::_Facetptr<std::ctype<wchar_t>>::_Psave;
  v2 = std::locale::id::operator unsigned __int64(std::ctype<wchar_t>::id);
  v3 = std::locale::_Getfacet(this, v2);
  if ( !v3 )
  {
    v3 = v8;
    if ( !v8 )
    {
      if ( std::ctype<wchar_t>::_Getcat(&v8, this) == -1 )
      {
        pExceptionObject[2] = 0LL;
        pExceptionObject[1] = "bad cast";
        pExceptionObject[0] = &std::logic_error::`vftable';
        throw (std::bad_cast *)pExceptionObject;
      }
      v5 = v8;
      v9 = v8;
      std::_Facet_Register(v8);
      (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = v8;
      std::_Facetptr<std::ctype<wchar_t>>::_Psave = (__int64)v8;
      v9 = 0LL;
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v9);
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v7);
  return v3;
}
