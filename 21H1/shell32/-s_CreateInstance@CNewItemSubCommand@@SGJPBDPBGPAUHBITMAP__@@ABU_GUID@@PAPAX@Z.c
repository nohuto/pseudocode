/*
 * XREFs of ?s_CreateInstance@CNewItemSubCommand@@SGJPBDPBGPAUHBITMAP__@@ABU_GUID@@PAPAX@Z @ 0x69C7C68F
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@PAUIContextMenu3@@PAUHMENU__@@@Z @ 0x69C7A662 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@PAUIContextMenu3.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CNewItemSubCommand@@UAGKXZ @ 0x69C782E0 (-Release@CNewItemSubCommand@@UAGKXZ.c)
 *     ?_Initialize@CNewItemSubCommand@@AAEJPBDPBGPAUHBITMAP__@@@Z @ 0x69C7BCA3 (-_Initialize@CNewItemSubCommand@@AAEJPBDPBGPAUHBITMAP__@@@Z.c)
 */

int __userpurge CNewItemSubCommand::s_CreateInstance@<eax>(
        unsigned __int16 *a1@<edx>,
        char *a2@<ecx>,
        HBITMAP a3,
        const unsigned __int16 *a4,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  CNewItemSubCommand *v9; // eax
  CNewItemSubCommand *v10; // esi
  int v11; // edi

  v9 = (CNewItemSubCommand *)operator new(0x25Cu);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 1) = 0;
    *(_DWORD *)v9 = &CNewItemSubCommand::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v9 + 2) = &CNewItemSubCommand::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v9 + 3) = 1;
    *((_DWORD *)v9 + 150) = 0;
  }
  else
  {
    v10 = 0;
  }
  if ( !v10 )
    return -2147024882;
  v11 = CNewItemSubCommand::_Initialize(v10, a2, a1, a3);
  if ( v11 >= 0 )
    v11 = QISearch(
            v10,
            &`CNewItemSubCommand::QueryInterface'::`2'::qit,
            &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            ppv);
  CNewItemSubCommand::Release(v10);
  return v11;
}
