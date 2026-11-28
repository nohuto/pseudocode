/*
 * XREFs of ?Release@CPinnedListEnum@@UAGKXZ @ 0x699175D0
 * Callers:
 *     ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAE@XZ @ 0x6999E824 (--1-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAEXPAVCPinnedListEnum@@@Z @ 0x6999EEB6 (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAEXPAVCPinnedListEnum@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z @ 0x6999F31B (-EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CPinnedListEnum::Release(CPinnedListEnum *this)
{
  signed __int32 v1; // ebx
  int v2; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v2 = *((_DWORD *)this + 2);
    *(_DWORD *)this = &CPinnedListEnum::`vftable';
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    SafeRelease<IFolderFilter>((int *)this + 4);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
