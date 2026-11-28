/*
 * XREFs of ?s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AD0BC6
 * Callers:
 *     _SHCreateRelatedItem@12 @ 0x69AD0C30 (_SHCreateRelatedItem@12.c)
 *     _SHCreateRelatedItemFromIDList@12 @ 0x69AD0C60 (_SHCreateRelatedItemFromIDList@12.c)
 *     _SHCreateRelatedItemWithParent@16 @ 0x69AD0CE0 (_SHCreateRelatedItemWithParent@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CRelatedItem@@AAE@PAUIShellItem@@ABU_GUID@@@Z @ 0x69AD094D (--0CRelatedItem@@AAE@PAUIShellItem@@ABU_GUID@@@Z.c)
 *     ?QueryInterface@CRelatedItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69AD0B10 (-QueryInterface@CRelatedItem@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CRelatedItem@@UAGKXZ @ 0x69AD0B70 (-Release@CRelatedItem@@UAGKXZ.c)
 */

int __userpurge CRelatedItem::s_CreateInstance@<eax>(
        const struct _GUID *a1@<edx>,
        struct IShellItem *a2@<ecx>,
        struct IShellItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  CRelatedItem *v6; // esi
  CRelatedItem *v7; // eax
  int Interface; // edi

  v6 = 0;
  a3->lpVtbl = 0;
  v7 = (CRelatedItem *)operator new(0x10u);
  if ( v7 )
    v6 = CRelatedItem::CRelatedItem(v7, a2, a1);
  if ( !v6 )
    return -2147024882;
  Interface = CRelatedItem::QueryInterface(v6, a1, (void **)&a3->lpVtbl);
  CRelatedItem::Release(v6);
  return Interface;
}
