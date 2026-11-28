/*
 * XREFs of _Create_ContextMenuRenameVerbWithInvokeMask@28 @ 0x69CB73B0
 * Callers:
 *     ?OnGetUIObjectOf@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B119C0 (-OnGetUIObjectOf@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuRenameVerb@@QAE@PAUIUnknown@@K@Z @ 0x69CB5694 (--0CContextMenuRenameVerb@@QAE@PAUIUnknown@@K@Z.c)
 *     ?Initialize@CContextMenuRenameVerb@@QAEJPBG00@Z @ 0x69CB62A1 (-Initialize@CContextMenuRenameVerb@@QAEJPBG00@Z.c)
 */

int __thiscall Create_ContextMenuRenameVerbWithInvokeMask(
        struct IUnknown *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        _DWORD *a6)
{
  char **v7; // edi
  CContextMenuRenameVerb *v8; // eax
  const unsigned __int16 *v9; // ecx
  int v10; // ebx

  v7 = 0;
  *a6 = 0;
  v8 = (CContextMenuRenameVerb *)operator new(0x58u);
  v9 = (const unsigned __int16 *)&std::nothrow;
  if ( v8 )
    v7 = (char **)CContextMenuRenameVerb::CContextMenuRenameVerb(v8, this, (unsigned int)&std::nothrow);
  if ( !v7 )
    return -2147024882;
  v10 = CContextMenuRenameVerb::Initialize(v7, v9, a2, a3);
  if ( v10 >= 0 )
    v10 = (*(int (__thiscall **)(_DWORD, char **, unsigned int, _DWORD *))*v7)(*(_DWORD *)*v7, v7, a5, a6);
  (*((void (__thiscall **)(_DWORD, char **))*v7 + 2))(*((_DWORD *)*v7 + 2), v7);
  return v10;
}
