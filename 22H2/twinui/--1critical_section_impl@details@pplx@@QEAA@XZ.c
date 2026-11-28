/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x180273324
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$2 @ 0x1800F5169 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::critical_section_impl::~critical_section_impl(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this);
}
