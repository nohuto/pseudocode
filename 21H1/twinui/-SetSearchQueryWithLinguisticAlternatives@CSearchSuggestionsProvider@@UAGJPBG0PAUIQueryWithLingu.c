/*
 * XREFs of ?SetSearchQueryWithLinguisticAlternatives@CSearchSuggestionsProvider@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x10359620
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UAGJPBG0IIPBQBGI@Z @ 0x10359580 (-SetSearchQuery@CSearchSuggestionsProvider@@UAGJPBG0IIPBQBGI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchSuggestionsProvider::SetSearchQueryWithLinguisticAlternatives(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, const unsigned __int16 *, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *))(**((_DWORD **)this + 5) + 28);
  return v4(v4, *((_DWORD *)this + 5), a2, a3, a4);
}
