/*
 * XREFs of wil::details::ScopeExitFn__lambda_f13105161b29c75d66cb64e4add06fff___::_ScopeExitFn__lambda_f13105161b29c75d66cb64e4add06fff___ @ 0x69B1B8AD
 * Callers:
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x69B1DBAF (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OP.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_f13105161b29c75d66cb64e4add06fff___::_ScopeExitFn__lambda_f13105161b29c75d66cb64e4add06fff___(
        int this)
{
  int result; // eax

  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)this, 0);
  }
  return result;
}
