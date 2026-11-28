/*
 * XREFs of ?AddToHistory@CSearchPaneBrokerWrapper@@UAGJPBG0@Z @ 0x10359D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchPaneBrokerWrapper::AddToHistory(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 4);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, const unsigned __int16 *))(*(_DWORD *)v3 + 28))(
             *(_DWORD *)(*(_DWORD *)v3 + 28),
             v3,
             a2,
             a3);
  else
    return 0;
}
