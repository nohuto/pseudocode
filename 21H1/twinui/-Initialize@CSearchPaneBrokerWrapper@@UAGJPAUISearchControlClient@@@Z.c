/*
 * XREFs of ?Initialize@CSearchPaneBrokerWrapper@@UAGJPAUISearchControlClient@@@Z @ 0x10359EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchPaneBrokerWrapper::Initialize(CSearchPaneBrokerWrapper *this, struct ISearchControlClient *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 4);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct ISearchControlClient *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             a2);
  else
    return 0;
}
