/*
 * XREFs of ?Create_WrappedICategorizer@@YGJPAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@1PAPAX@Z @ 0x69A80EB5
 * Callers:
 *     ?SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A838F5 (-SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CWrappedICategorizer@@QAE@PAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A800B4 (--0CWrappedICategorizer@@QAE@PAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 */

int __userpurge Create_WrappedICategorizer@<eax>(
        const struct _GUID *a1@<edx>,
        struct ICategorizer *a2@<ecx>,
        struct _tagpropertykey *a3,
        const struct _GUID *a4,
        const struct _tagpropertykey *a5,
        const struct _GUID *a6,
        void **a7)
{
  CWrappedICategorizer *v8; // edi
  int v9; // ebx
  CWrappedICategorizer *v10; // eax

  v8 = 0;
  v9 = -2147024882;
  a5->fmtid.Data1 = 0;
  v10 = (CWrappedICategorizer *)operator new(0x74u);
  if ( v10 )
    v8 = CWrappedICategorizer::CWrappedICategorizer(v10, a2, a1, a3);
  if ( v8 )
  {
    v9 = (**(int (__thiscall ***)(_DWORD, CWrappedICategorizer *, const struct _GUID *, const struct _tagpropertykey *))v8)(
           **(_DWORD **)v8,
           v8,
           a4,
           a5);
    (*(void (__thiscall **)(_DWORD, CWrappedICategorizer *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v9;
}
