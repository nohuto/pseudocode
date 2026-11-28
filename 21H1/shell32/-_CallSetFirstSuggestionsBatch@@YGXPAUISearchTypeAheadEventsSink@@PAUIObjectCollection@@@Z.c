/*
 * XREFs of ?_CallSetFirstSuggestionsBatch@@YGXPAUISearchTypeAheadEventsSink@@PAUIObjectCollection@@@Z @ 0x69CA9780
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall _CallSetFirstSuggestionsBatch(struct ISearchTypeAheadEventsSink *a1, struct IObjectCollection *a2)
{
  (*(void (__thiscall **)(_DWORD, struct ISearchTypeAheadEventsSink *, struct IObjectCollection *))(*(_DWORD *)a1 + 12))(
    *(_DWORD *)(*(_DWORD *)a1 + 12),
    a1,
    a2);
}
