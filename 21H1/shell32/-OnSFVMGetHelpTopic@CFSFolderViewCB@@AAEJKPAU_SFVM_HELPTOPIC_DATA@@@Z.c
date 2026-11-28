/*
 * XREFs of ?OnSFVMGetHelpTopic@CFSFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69C1F768
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFSFolderViewCB::OnSFVMGetHelpTopic(
        CFSFolderViewCB *this,
        unsigned int a2,
        struct _SFVM_HELPTOPIC_DATA *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, int))(**((_DWORD **)this + 10) + 76))(
           *(_DWORD *)(**((_DWORD **)this + 10) + 76),
           *((_DWORD *)this + 10),
           a3->wszHelpTopic,
           260);
}
