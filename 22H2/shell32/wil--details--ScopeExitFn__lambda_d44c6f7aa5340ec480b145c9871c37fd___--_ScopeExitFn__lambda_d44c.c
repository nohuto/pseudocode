/*
 * XREFs of wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___ @ 0x1801FE030
 * Callers:
 *     _CShellExecute::ExecuteNormal_::_1_::dtor$3 @ 0x180160642 (_CShellExecute--ExecuteNormal_--_1_--dtor$3.c)
 * Callees:
 *     SetAppStartingCursor @ 0x1800723F0 (SetAppStartingCursor.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___(
        __int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    SetAppStartingCursor(*(HWND *)(*(_QWORD *)v1 + 8LL), 0);
  }
}
