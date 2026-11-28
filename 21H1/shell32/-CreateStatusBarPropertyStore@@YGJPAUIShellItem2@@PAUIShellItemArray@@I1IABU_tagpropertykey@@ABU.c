/*
 * XREFs of ?CreateStatusBarPropertyStore@@YGJPAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698C3803
 * Callers:
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AAEJPAPAUIPropertyStore@@@Z @ 0x698C2E5C (-_InitializeWork@CGetPropertiesWorkItem@@AAEJPAPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CStatusBarPropertyStore@@AAE@PAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@@Z @ 0x698C373D (--0CStatusBarPropertyStore@@AAE@PAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@@Z.c)
 *     ?_Initialize@CStatusBarPropertyStore@@AAEJXZ @ 0x698C37E2 (-_Initialize@CStatusBarPropertyStore@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CreateStatusBarPropertyStore@<eax>(
        struct IShellItemArray *a1@<edx>,
        struct IShellItem2 *a2@<ecx>,
        struct IShellItem2 *a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        struct _tagpropertykey *a6,
        unsigned int a7,
        const struct _tagpropertykey *a8,
        const struct _GUID *a9,
        void **a10)
{
  CStatusBarPropertyStore *v12; // eax
  CStatusBarPropertyStore *v13; // edi
  int v14; // ebx

  v12 = (CStatusBarPropertyStore *)operator new(0x34u, (const struct std::nothrow_t *)&std::nothrow);
  v13 = 0;
  if ( v12 )
    v13 = CStatusBarPropertyStore::CStatusBarPropertyStore(v12, a2, a1, (unsigned int)a3, a4, a5, a6);
  if ( v13 )
  {
    (*(void (__thiscall **)(_DWORD, CStatusBarPropertyStore *))(*(_DWORD *)v13 + 4))(
      *(_DWORD *)(*(_DWORD *)v13 + 4),
      v13);
    v14 = CStatusBarPropertyStore::_Initialize(v13);
    if ( v14 >= 0 )
      v14 = (**(int (__thiscall ***)(_DWORD, CStatusBarPropertyStore *, GUID *, const struct _tagpropertykey *))v13)(
              **(_DWORD **)v13,
              v13,
              &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              a8);
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v13 )
    (*(void (__thiscall **)(_DWORD, CStatusBarPropertyStore *))(*(_DWORD *)v13 + 8))(
      *(_DWORD *)(*(_DWORD *)v13 + 8),
      v13);
  return v14;
}
