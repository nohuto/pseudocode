/*
 * XREFs of ?WilRaiseFailFastException@details@wil@@YGXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z @ 0x69A1E6BD
 * Callers:
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __cdecl __noreturn wil::details::WilRaiseFailFastException(wil::details *this)
{
  struct _EXCEPTION_RECORD *v1; // ecx

  if ( wil::details::g_pfnRaiseFailFastException )
    wil::details::g_pfnRaiseFailFastException(v1, 0, (unsigned int)this);
  __fastfail(7u);
}
