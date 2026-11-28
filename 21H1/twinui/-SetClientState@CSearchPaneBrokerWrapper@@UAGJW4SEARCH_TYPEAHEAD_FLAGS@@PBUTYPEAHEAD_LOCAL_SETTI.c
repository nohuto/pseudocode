/*
 * XREFs of ?SetClientState@CSearchPaneBrokerWrapper@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@PBUTYPEAHEAD_LOCAL_SETTINGS@@PBG@Z @ 0x10359FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchPaneBrokerWrapper::SetClientState(int a1, int a2, int a3, int a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 16);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, int, int, int))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             a2,
             a3,
             a4);
  else
    return 0;
}
