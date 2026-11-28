/*
 * XREFs of ?PostMessageW@CAppListHelper@@QAE_NIIJ@Z @ 0x102B23F6
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x102B2CC5 (-_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_InitializeList@CSimpleAppList@@CGKPAX@Z @ 0x102B2F60 (-s_InitializeList@CSimpleAppList@@CGKPAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z @ 0x102B3120 (-s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CAppListHelper::PostMessageW(HWND *this, UINT Msg, WPARAM wParam)
{
  bool v4; // bl
  _RTL_CRITICAL_SECTION *v5; // edi
  LPARAM v7; // [esp+0h] [ebp-Ch]

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(this + 7);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 7));
  if ( this[2] )
    v4 = PostMessageW(this[2], Msg, wParam, v7);
  LeaveCriticalSection(v5);
  return v4;
}
