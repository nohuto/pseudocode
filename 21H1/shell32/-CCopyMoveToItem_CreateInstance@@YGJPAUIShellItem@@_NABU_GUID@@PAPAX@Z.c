/*
 * XREFs of ?CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z @ 0x69C72F73
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C7484F (-_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z.c)
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C748E1 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CCopyMoveToItem@@QAE@PAUIShellItem@@_N@Z @ 0x69C728AF (--0CCopyMoveToItem@@QAE@PAUIShellItem@@_N@Z.c)
 *     ?Release@CCopyMoveToItem@@UAGKXZ @ 0x69C74230 (-Release@CCopyMoveToItem@@UAGKXZ.c)
 */

HRESULT __userpurge CCopyMoveToItem_CreateInstance@<eax>(
        bool a1@<dl>,
        struct IShellItem *a2@<ecx>,
        struct IShellItem *a3,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  CCopyMoveToItem *v6; // esi
  HRESULT v7; // edi
  CCopyMoveToItem *v8; // eax

  v6 = 0;
  v7 = -2147024882;
  *ppv = 0;
  v8 = (CCopyMoveToItem *)operator new(0x18u);
  if ( v8 )
    v6 = CCopyMoveToItem::CCopyMoveToItem(v8, a2, a1);
  if ( v6 )
  {
    v7 = QISearch(
           v6,
           &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit,
           &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           ppv);
    CCopyMoveToItem::Release(v6);
  }
  return v7;
}
