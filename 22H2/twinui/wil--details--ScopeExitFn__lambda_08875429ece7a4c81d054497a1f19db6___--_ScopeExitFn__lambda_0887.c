/*
 * XREFs of wil::details::ScopeExitFn__lambda_08875429ece7a4c81d054497a1f19db6___::_ScopeExitFn__lambda_08875429ece7a4c81d054497a1f19db6___ @ 0x1802C8FD8
 * Callers:
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$1 @ 0x1802E1085 (_NotesManager--_CreateMainWindow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_08875429ece7a4c81d054497a1f19db6___::_ScopeExitFn__lambda_08875429ece7a4c81d054497a1f19db6___(
        _BYTE *a1)
{
  __int64 result; // rax
  HWND v3; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    v3 = *(HWND *)(*(_QWORD *)a1 + 208LL);
    if ( v3 )
    {
      DestroyWindow(v3);
      result = *(_QWORD *)a1;
      *(_QWORD *)(*(_QWORD *)a1 + 208LL) = 0LL;
    }
  }
  return result;
}
