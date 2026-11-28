/*
 * XREFs of ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z @ 0x69B2FCB0
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@PAUIContextMenu3@@PAUHMENU__@@@Z @ 0x69B307B4 (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@PAU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 *     ?Initialize@CExplorerSubCommandOverIContextMenu@@QAEJPAUIContextMenu3@@IPBG@Z @ 0x69B3025E (-Initialize@CExplorerSubCommandOverIContextMenu@@QAEJPAUIContextMenu3@@IPBG@Z.c)
 *     ?_FixRef@CComExplorerCommandBase@@AAEXXZ @ 0x69B3099A (-_FixRef@CComExplorerCommandBase@@AAEXXZ.c)
 */

int __userpurge CExplorerSubCommandOverIContextMenu_CreateInstance@<eax>(
        unsigned int a1@<edx>,
        struct IContextMenu3 *a2@<ecx>,
        struct IContextMenu3 *a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        const struct _GUID *a6,
        void **a7)
{
  CExplorerCommandBase *v9; // eax
  CExplorerCommandBase *v10; // edi
  CComExplorerCommandBase *v11; // ecx
  int v12; // ebx
  size_t v14; // [esp-4h] [ebp-28h]
  unsigned int v15; // [esp-4h] [ebp-28h]

  *(_DWORD *)a5 = 0;
  v9 = (CExplorerCommandBase *)operator new(0x24Cu);
  v10 = v9;
  if ( v9 )
  {
    LODWORD(v14) = 588;
    memset(v9, 0, v14);
    CExplorerCommandBase::CExplorerCommandBase(v10, &GUID_NULL, 0, 0, 0, 0, 0, 0, v15);
    *(_DWORD *)v10 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v10 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    CComExplorerCommandBase::_FixRef(v11);
    *(_DWORD *)v10 = &CExplorerSubCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v10 + 2) = &CExplorerSubCommandOverIContextMenu::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v10 + 146) = 0;
  }
  else
  {
    v10 = 0;
  }
  if ( v10 )
  {
    v12 = CExplorerSubCommandOverIContextMenu::Initialize(v10, a2, a1, (const unsigned __int16 *)a3);
    if ( v12 >= 0 )
      v12 = (**(int (__thiscall ***)(_DWORD, CExplorerCommandBase *, GUID *, const unsigned __int16 *))v10)(
              **(_DWORD **)v10,
              v10,
              &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              a5);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v10 )
    (*(void (__thiscall **)(_DWORD, CExplorerCommandBase *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  return v12;
}
