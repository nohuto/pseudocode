/*
 * XREFs of wil::details::ScopeExitFn__lambda_24f1e883ea7776ba151854d64e54d972___::_ScopeExitFn__lambda_24f1e883ea7776ba151854d64e54d972___ @ 0x10257D77
 * Callers:
 *     ?OnPriorityBoostRequested@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10258E40 (-OnPriorityBoostRequested@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_24f1e883ea7776ba151854d64e54d972___::_ScopeExitFn__lambda_24f1e883ea7776ba151854d64e54d972___(
        _BYTE *this)
{
  int result; // eax
  int v2; // ecx

  if ( this[4] )
  {
    this[4] = 0;
    result = *(_DWORD *)this;
    v2 = *(_DWORD *)(*(_DWORD *)this + 28);
    if ( v2 )
      return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2);
  }
  return result;
}
