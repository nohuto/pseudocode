/*
 * XREFs of ?CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z @ 0x69CC769C
 * Callers:
 *     ?Verbs@CFolderItem@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CC8150 (-Verbs@CFolderItem@@UAGJPAPAUFolderItemVerbs@@@Z.c)
 *     ?get_Verbs@CFolderItemsMultiLevel@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CC9760 (-get_Verbs@CFolderItemsMultiLevel@@UAGJPAPAUFolderItemVerbs@@@Z.c)
 *     ?get_Verbs@CFolderItems@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CCD120 (-get_Verbs@CFolderItems@@UAGJPAPAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CFolderItemVerbs@@QAE@PAUIContextMenu@@@Z @ 0x69CC73B1 (--0CFolderItemVerbs@@QAE@PAUIContextMenu@@@Z.c)
 *     ?Init@CFolderItemVerbs@@QAEHXZ @ 0x69CC7B50 (-Init@CFolderItemVerbs@@QAEHXZ.c)
 *     ?Release@CFolderItemVerbs@@UAGKXZ @ 0x69CC80E0 (-Release@CFolderItemVerbs@@UAGKXZ.c)
 */

HRESULT __fastcall CFolderItemVerbs_Create(struct IContextMenu *a1, void **a2)
{
  CFolderItemVerbs *v3; // esi
  HRESULT v4; // edi
  CFolderItemVerbs *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *a2 = 0;
  v5 = (CFolderItemVerbs *)operator new(0x34u);
  if ( v5 )
    v3 = CFolderItemVerbs::CFolderItemVerbs(v5, a1);
  if ( v3 )
  {
    if ( CFolderItemVerbs::Init(v3) )
      v4 = QISearch(v3, &stru_6981E868, &_GUID_1f8352c0_50b0_11cf_960c_0080c7f4ee85, a2);
    CFolderItemVerbs::Release(v3);
  }
  return v4;
}
