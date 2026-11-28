/*
 * XREFs of wil::details::ScopeExitFn__lambda_7fe295cda4980343d36a9a83f3f398fd___::_ScopeExitFn__lambda_7fe295cda4980343d36a9a83f3f398fd___ @ 0x69B1B898
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0 (-RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@.c)
 * Callees:
 *     <none>
 */

DPI_AWARENESS_CONTEXT __thiscall wil::details::ScopeExitFn__lambda_7fe295cda4980343d36a9a83f3f398fd___::_ScopeExitFn__lambda_7fe295cda4980343d36a9a83f3f398fd___(
        DPI_AWARENESS_CONTEXT **this)
{
  DPI_AWARENESS_CONTEXT *v1; // eax
  DPI_AWARENESS_CONTEXT result; // eax

  if ( *((_BYTE *)this + 4) )
  {
    v1 = *this;
    *((_BYTE *)this + 4) = 0;
    return SetThreadDpiAwarenessContext(*v1);
  }
  return result;
}
