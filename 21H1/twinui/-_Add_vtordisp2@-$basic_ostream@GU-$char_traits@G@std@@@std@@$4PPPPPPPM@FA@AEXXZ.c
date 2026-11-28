/*
 * XREFs of ?_Add_vtordisp2@?$basic_ostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@FA@AEXXZ @ 0x1015BD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall std::basic_ostream<unsigned short>::_Add_vtordisp2(_DWORD *this)
{
  wil::TraceLoggingProvider::Initialize((wil::TraceLoggingProvider *)((char *)this - *(this - 1) - 80));
}
