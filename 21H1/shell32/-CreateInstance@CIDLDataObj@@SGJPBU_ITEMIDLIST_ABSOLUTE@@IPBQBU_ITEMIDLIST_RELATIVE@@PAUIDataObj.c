/*
 * XREFs of ?CreateInstance@CIDLDataObj@@SGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B2F82
 * Callers:
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x698B306D (--0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CIDLDataObj::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2@<ecx>,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        const struct _ITEMIDLIST_RELATIVE *const *a5,
        struct IDataObject *a6,
        const struct _GUID *a7,
        void **a8)
{
  CIDLDataObj *v9; // edi
  CIDLDataObj *v10; // eax
  int v11; // ebx

  v9 = 0;
  a6->__vftable = 0;
  v10 = (CIDLDataObj *)operator new(0x4A8u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v9 = CIDLDataObj::CIDLDataObj(v10, a2, a1, a3, a4);
  if ( !v9 )
    return -2147024882;
  v11 = (**(int (__thiscall ***)(_DWORD, CIDLDataObj *, const struct _ITEMIDLIST_RELATIVE *const *, struct IDataObject *))v9)(
          **(_DWORD **)v9,
          v9,
          a5,
          a6);
  (*(void (__thiscall **)(_DWORD, CIDLDataObj *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return v11;
}
