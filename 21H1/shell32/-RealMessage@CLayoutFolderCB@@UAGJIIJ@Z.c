/*
 * XREFs of ?RealMessage@CLayoutFolderCB@@UAGJIIJ@Z @ 0x69B14B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeClient@CLayoutFolderCB@@IAEJXZ @ 0x69B162AF (-_InitializeClient@CLayoutFolderCB@@IAEJXZ.c)
 *     ?_OnGetHelpTopic@CLayoutFolderCB@@IAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69B1651B (-_OnGetHelpTopic@CLayoutFolderCB@@IAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 */

int __thiscall CLayoutFolderCB::RealMessage(
        void *ecx0,
        CLayoutFolderCB *this,
        unsigned int a3,
        unsigned int a4,
        struct _SFVM_HELPTOPIC_DATA *a5)
{
  int v6; // eax

  if ( a3 == 63 )
    return CLayoutFolderCB::_OnGetHelpTopic(this, (unsigned int)ecx0, a5);
  if ( a3 != 100 )
    return -2147467259;
  v6 = CLayoutFolderCB::_InitializeClient(this);
  if ( v6 < 0 && v6 != -2147467263 )
    *(_DWORD *)a5->wszHelpFile = 1;
  return 0;
}
