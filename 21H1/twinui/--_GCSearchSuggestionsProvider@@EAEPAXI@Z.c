/*
 * XREFs of ??_GCSearchSuggestionsProvider@@EAEPAXI@Z @ 0x10358F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchSuggestionsProvider@@EAE@XZ @ 0x10358E17 (--1CSearchSuggestionsProvider@@EAE@XZ.c)
 */

CSearchSuggestionsProvider *__thiscall CSearchSuggestionsProvider::`scalar deleting destructor'(
        CSearchSuggestionsProvider *this,
        char a2)
{
  CSearchSuggestionsProvider::~CSearchSuggestionsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
