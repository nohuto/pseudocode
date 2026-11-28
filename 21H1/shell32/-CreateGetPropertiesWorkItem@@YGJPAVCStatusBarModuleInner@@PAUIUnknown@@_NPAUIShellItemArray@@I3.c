/*
 * XREFs of ?CreateGetPropertiesWorkItem@@YGJPAVCStatusBarModuleInner@@PAUIUnknown@@_NPAUIShellItemArray@@I3IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698AF887
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z @ 0x698AFAA4 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@CGetPropertiesWorkItem@@AAEJPAUIUnknown@@PAUIShellItemArray@@1@Z @ 0x698AF93D (-_Initialize@CGetPropertiesWorkItem@@AAEJPAUIUnknown@@PAUIShellItemArray@@1@Z.c)
 *     ??0CGetPropertiesWorkItem@@AAE@PAVCStatusBarModuleInner@@IIABU_tagpropertykey@@_N@Z @ 0x698AF9E8 (--0CGetPropertiesWorkItem@@AAE@PAVCStatusBarModuleInner@@IIABU_tagpropertykey@@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CreateGetPropertiesWorkItem@<eax>(
        IUnknown *a1@<edx>,
        struct CStatusBarModuleInner *a2@<ecx>,
        struct CStatusBarModuleInner *a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        struct IShellItemArray *a6,
        unsigned int a7,
        struct IShellItemArray *a8,
        unsigned int a9,
        const struct _tagpropertykey *a10,
        const struct _GUID *a11,
        void **a12)
{
  CGetPropertiesWorkItem *v14; // edi
  CGetPropertiesWorkItem *v15; // eax
  int v16; // ebx
  const struct _tagpropertykey *v18; // [esp-4h] [ebp-24h]

  v14 = 0;
  a10->fmtid.Data1 = 0;
  v15 = (CGetPropertiesWorkItem *)operator new(0x5Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v15 )
    v14 = CGetPropertiesWorkItem::CGetPropertiesWorkItem(v15, a2, a5, a7, v18, (bool)a3);
  if ( !v14 )
    return -2147024882;
  v16 = CGetPropertiesWorkItem::_Initialize(v14, a1, a4, a6);
  if ( v16 >= 0 )
    v16 = (**(int (__thiscall ***)(_DWORD, CGetPropertiesWorkItem *, GUID *, const struct _tagpropertykey *))v14)(
            **(_DWORD **)v14,
            v14,
            &_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
            a10);
  (*(void (__thiscall **)(_DWORD, CGetPropertiesWorkItem *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  return v16;
}
