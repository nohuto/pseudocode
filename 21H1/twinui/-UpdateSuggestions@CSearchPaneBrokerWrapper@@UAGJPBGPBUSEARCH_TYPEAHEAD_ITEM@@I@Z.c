/*
 * XREFs of ?UpdateSuggestions@CSearchPaneBrokerWrapper@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1035A0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchPaneBrokerWrapper::UpdateSuggestions(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  int v4; // eax

  v4 = *((_DWORD *)this + 4);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, const struct SEARCH_TYPEAHEAD_ITEM *, unsigned int))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             a2,
             a3,
             a4);
  else
    return 0;
}
