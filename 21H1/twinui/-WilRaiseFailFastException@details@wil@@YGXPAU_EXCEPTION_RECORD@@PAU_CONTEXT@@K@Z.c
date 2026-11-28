/*
 * XREFs of ?WilRaiseFailFastException@details@wil@@YGXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z @ 0x1019C53B
 * Callers:
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x10125800 (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __cdecl __noreturn wil::details::WilRaiseFailFastException(wil::details *this)
{
  struct _EXCEPTION_RECORD *v1; // ecx

  if ( wil::details::g_pfnRaiseFailFastException )
    ((void (__stdcall *)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::g_pfnRaiseFailFastException)(
      v1,
      0,
      (unsigned int)this);
  __fastfail(7u);
}
