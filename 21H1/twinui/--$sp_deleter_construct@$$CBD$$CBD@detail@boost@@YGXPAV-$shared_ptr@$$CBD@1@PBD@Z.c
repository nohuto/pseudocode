/*
 * XREFs of ??$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YGXPAV?$shared_ptr@$$CBD@1@PBD@Z @ 0x10297277
 * Callers:
 *     ??$?0$$CBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@?$shared_ptr@$$CBD@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x10293465 (--$-0$$CBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@-$shared_ptr@$$CBD@boost@@QAE@PBDU-$d.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall boost::detail::sp_deleter_construct<char const,char const>(wil::TraceLoggingProvider *this)
{
  wil::TraceLoggingProvider::Initialize(this);
}
