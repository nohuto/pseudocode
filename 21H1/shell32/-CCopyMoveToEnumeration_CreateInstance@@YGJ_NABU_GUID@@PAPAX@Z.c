/*
 * XREFs of ?CCopyMoveToEnumeration_CreateInstance@@YGJ_NABU_GUID@@PAPAX@Z @ 0x69C72F0C
 * Callers:
 *     ?EnumSubCommands@CCopyMoveToMenuCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69C730C0 (-EnumSubCommands@CCopyMoveToMenuCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CCopyMoveToEnumeration@@QAE@_N@Z @ 0x69C7285B (--0CCopyMoveToEnumeration@@QAE@_N@Z.c)
 *     ?Release@CCopyMoveToEnumeration@@UAGKXZ @ 0x69C741F0 (-Release@CCopyMoveToEnumeration@@UAGKXZ.c)
 */

HRESULT __userpurge CCopyMoveToEnumeration_CreateInstance@<eax>(
        bool a1@<cl>,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  CCopyMoveToEnumeration *v4; // esi
  HRESULT v5; // edi
  CCopyMoveToEnumeration *v6; // eax

  v4 = 0;
  v5 = -2147024882;
  *ppv = 0;
  v6 = (CCopyMoveToEnumeration *)operator new(0x24u);
  if ( v6 )
    v4 = CCopyMoveToEnumeration::CCopyMoveToEnumeration(v6, a1);
  if ( v4 )
  {
    v5 = QISearch(
           v4,
           &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
           &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           ppv);
    CCopyMoveToEnumeration::Release(v4);
  }
  return v5;
}
