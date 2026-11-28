/*
 * XREFs of ??1sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x180136400
 * Callers:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x1801E5A30 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_1801E5A30.c)
 *     _std::operator___wchar_t_std::char_traits_wchar_t____::_1_::dtor$0 @ 0x1802BAE8F (_std--operator___wchar_t_std--char_traits_wchar_t____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wostream::sentry::~sentry(_QWORD *a1)
{
  if ( !std::uncaught_exception() )
    std::wostream::_Osfx(*a1);
  return std::wostream::_Sentry_base::~_Sentry_base((__int64)a1);
}
