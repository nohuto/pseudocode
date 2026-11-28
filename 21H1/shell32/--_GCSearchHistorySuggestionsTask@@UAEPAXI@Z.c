/*
 * XREFs of ??_GCSearchHistorySuggestionsTask@@UAEPAXI@Z @ 0x69CAC2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSearchHistorySuggestionsTask@@UAE@XZ @ 0x69CAC1C6 (--1CSearchHistorySuggestionsTask@@UAE@XZ.c)
 */

LPVOID *__thiscall CSearchHistorySuggestionsTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CSearchHistorySuggestionsTask::~CSearchHistorySuggestionsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
