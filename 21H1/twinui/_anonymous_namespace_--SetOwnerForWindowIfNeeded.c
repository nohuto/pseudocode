/*
 * XREFs of _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x102E4D06
 * Callers:
 *     ?_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F9347 (-_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

int __fastcall anonymous_namespace_::SetOwnerForWindowIfNeeded(HWND hWnd, LONG dwNewLong, _BYTE *a3)
{
  void *v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+4h] [ebp-8h]
  const char *v8; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  *a3 = 0;
  if ( GetWindowLongW(hWnd, -8) != dwNewLong )
  {
    SetLastError(0);
    if ( !SetWindowLongW(hWnd, -8, dwNewLong) && GetLastError() )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v7,
        v8);
    *a3 = 1;
  }
  return 0;
}
