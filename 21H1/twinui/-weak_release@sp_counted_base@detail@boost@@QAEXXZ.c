/*
 * XREFs of ?weak_release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A0909
 * Callers:
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall boost::detail::sp_counted_base::weak_release(boost::detail::sp_counted_base *this)
{
  if ( !_InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) )
    (*(void (__thiscall **)(boost::detail::sp_counted_base *))(*(_DWORD *)this + 8))(this);
}
