/*
 * XREFs of ?_OnInvokeCommand@CRecentDocsContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BA93F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CRecentDocsContextMenu::_OnInvokeCommand(
        CRecentDocsContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  CCleanRecentDocsCommand *savedregs; // [esp+0h] [ebp+0h]

  if ( a2 )
    return -2147467259;
  else
    return _CleanRecentDocs(savedregs);
}
