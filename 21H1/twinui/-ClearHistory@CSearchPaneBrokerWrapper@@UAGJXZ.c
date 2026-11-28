/*
 * XREFs of ?ClearHistory@CSearchPaneBrokerWrapper@@UAGJXZ @ 0x10359E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchPaneBrokerWrapper::ClearHistory(CSearchPaneBrokerWrapper *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 4);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 32))(*(_DWORD *)(*(_DWORD *)v1 + 32), v1);
  else
    return 0;
}
