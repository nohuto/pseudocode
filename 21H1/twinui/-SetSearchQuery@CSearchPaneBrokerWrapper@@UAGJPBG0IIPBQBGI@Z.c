/*
 * XREFs of ?SetSearchQuery@CSearchPaneBrokerWrapper@@UAGJPBG0IIPBQBGI@Z @ 0x1035A000
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchPaneBrokerWrapper::SetSearchQuery(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *const *a6,
        unsigned int a7)
{
  int v7; // eax

  v7 = *((_DWORD *)this + 4);
  if ( v7 )
    return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, const unsigned __int16 *, unsigned int, unsigned int, const unsigned __int16 *const *, unsigned int))(*(_DWORD *)v7 + 20))(
             *(_DWORD *)(*(_DWORD *)v7 + 20),
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 0;
}
