/*
 * XREFs of ?IsPinned@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698C4F80
 * Callers:
 *     ?IsPinned@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AD4D0 (-IsPinned@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??1CPinList@@QAE@XZ @ 0x698C4FD3 (--1CPinList@@QAE@XZ.c)
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPinnedList::IsPinned(CPinnedList *this, const ITEMIDLIST *pidl2)
{
  int v2; // esi
  _DWORD v4[6]; // [esp+10h] [ebp-18h] BYREF

  v4[0] = 0;
  v4[1] = 0;
  v4[5] = 0;
  v2 = CPinList::Load((CPinList *)v4, (CPinnedList *)((char *)this - 8));
  if ( v2 >= 0 )
    v2 = CPinList::FindPidlOrAppID((CPinList *)v4, pidl2, 0, 0) == 0;
  CPinList::~CPinList((CPinList *)v4);
  return v2;
}
