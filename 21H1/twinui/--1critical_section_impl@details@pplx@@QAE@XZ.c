/*
 * XREFs of ??1critical_section_impl@details@pplx@@QAE@XZ @ 0x10140764
 * Callers:
 *     ??0_CancellationTokenState@details@pplx@@QAE@XZ @ 0x10137D02 (--0_CancellationTokenState@details@pplx@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
