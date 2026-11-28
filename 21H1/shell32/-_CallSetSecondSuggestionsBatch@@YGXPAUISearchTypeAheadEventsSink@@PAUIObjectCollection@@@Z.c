/*
 * XREFs of ?_CallSetSecondSuggestionsBatch@@YGXPAUISearchTypeAheadEventsSink@@PAUIObjectCollection@@@Z @ 0x69CA97B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall _CallSetSecondSuggestionsBatch(struct ISearchTypeAheadEventsSink *a1, struct IObjectCollection *a2)
{
  (*(void (__thiscall **)(_DWORD, struct ISearchTypeAheadEventsSink *, struct IObjectCollection *))(*(_DWORD *)a1 + 16))(
    *(_DWORD *)(*(_DWORD *)a1 + 16),
    a1,
    a2);
}
