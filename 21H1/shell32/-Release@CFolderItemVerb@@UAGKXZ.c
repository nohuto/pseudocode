/*
 * XREFs of ?Release@CFolderItemVerb@@UAGKXZ @ 0x69CC8070
 * Callers:
 *     ?Release@CFolderItemVerb@@W3AGKXZ @ 0x699B4400 (-Release@CFolderItemVerb@@W3AGKXZ.c)
 *     ?CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z @ 0x69CC7638 (-CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Release@CFolderItemVerbs@@UAGKXZ @ 0x69CC80E0 (-Release@CFolderItemVerbs@@UAGKXZ.c)
 */

signed __int32 __stdcall CFolderItemVerb::Release(CFolderItemVerb *this)
{
  signed __int32 v1; // edi
  CFolderItemVerbs *v3; // [esp-4h] [ebp-20h]

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    v3 = (CFolderItemVerbs *)*((_DWORD *)this + 9);
    *(_DWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
    *((_DWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
    *((_DWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
    CFolderItemVerbs::Release(v3);
    *((_DWORD *)this + 3) = &CImpIDispatch::`vftable';
    SafeRelease<IFolderFilter>((int *)this + 7);
    operator delete(this);
  }
  return v1;
}
