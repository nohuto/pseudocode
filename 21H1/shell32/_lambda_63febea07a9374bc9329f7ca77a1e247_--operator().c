/*
 * XREFs of _lambda_63febea07a9374bc9329f7ca77a1e247_::operator() @ 0x699A532A
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_63febea07a9374bc9329f7ca77a1e247__&_::Run @ 0x699A5390 (wil--details--functor_wrapper_void__lambda_63febea07a9374bc9329f7ca77a1e247__-_--Run.c)
 * Callees:
 *     <none>
 */

char __thiscall lambda_63febea07a9374bc9329f7ca77a1e247_::operator()(void *this)
{
  int v2; // eax
  size_t v4; // [esp-4h] [ebp-8h]
  size_t v5; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 7;
  if ( !_wcsncmp(*(const wchar_t **)(*(_DWORD *)this + 8), L"Windows", v4)
    || (LODWORD(v5) = 9, (v2 = _wcsncmp(*(const wchar_t **)(*(_DWORD *)this + 8), L"Microsoft", v5)) == 0) )
  {
    LOBYTE(v2) = ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short * &,unsigned short * &>(
                   (int *)(*(_DWORD *)this + 8),
                   (int *)(*(_DWORD *)this + 12));
  }
  return v2;
}
