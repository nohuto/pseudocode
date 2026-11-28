/*
 * XREFs of wil::details::ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___::_ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___ @ 0x69983C62
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     _SetAppStartingCursor@8 @ 0x69905D00 (_SetAppStartingCursor@8.c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___::_ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___(
        _BYTE *this)
{
  int v1; // eax

  if ( this[4] )
  {
    v1 = *(_DWORD *)this;
    this[4] = 0;
    SetAppStartingCursor(*(unsigned int *)(*(_DWORD *)v1 + 8));
  }
}
