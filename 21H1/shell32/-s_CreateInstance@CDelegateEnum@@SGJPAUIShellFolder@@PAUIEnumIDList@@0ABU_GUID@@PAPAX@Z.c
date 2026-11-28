/*
 * XREFs of ?s_CreateInstance@CDelegateEnum@@SGJPAUIShellFolder@@PAUIEnumIDList@@0ABU_GUID@@PAPAX@Z @ 0x69C496FD
 * Callers:
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@@Z @ 0x69C492BF (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CDelegateEnum@@QAE@PAUIShellFolder@@PAUIEnumIDList@@0@Z @ 0x69C460A7 (--0CDelegateEnum@@QAE@PAUIShellFolder@@PAUIEnumIDList@@0@Z.c)
 *     ?Release@CDelegateEnum@@UAGKXZ @ 0x69C48800 (-Release@CDelegateEnum@@UAGKXZ.c)
 */

HRESULT __userpurge CDelegateEnum::s_CreateInstance@<eax>(
        struct IEnumIDList *a1@<edx>,
        struct IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        struct IEnumIDList *a4,
        struct IShellFolder *ppv,
        const struct _GUID *a6,
        void **a7)
{
  CDelegateEnum *v7; // esi
  HRESULT v8; // edi
  CDelegateEnum *v9; // eax

  v7 = 0;
  v8 = -2147024882;
  ppv->lpVtbl = 0;
  v9 = (CDelegateEnum *)operator new(0x14u);
  if ( v9 )
    v7 = CDelegateEnum::CDelegateEnum(v9, a2, a1, a3);
  if ( v7 )
  {
    v8 = QISearch(
           v7,
           &`CDelegateEnum::QueryInterface'::`2'::qit,
           &_GUID_000214f2_0000_0000_c000_000000000046,
           (void **)&ppv->lpVtbl);
    CDelegateEnum::Release(v7);
  }
  return v8;
}
