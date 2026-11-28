/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QAE@XZ @ 0x1013848C
 * Callers:
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ @ 0x1013A6A6 (-_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B220 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B9EC (-_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@2.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
