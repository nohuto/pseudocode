/*
 * XREFs of ?GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C38D60
 * Callers:
 *     ?GetPinnedItem@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x699AD4A0 (-GetPinnedItem@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     ??1CPinList@@QAE@XZ @ 0x698C4FD3 (--1CPinList@@QAE@XZ.c)
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPinnedList::GetPinnedItem(CPinnedList *this, ITEMIDLIST *pidl2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v3; // esi
  const ITEMIDLIST **PidlOrAppID; // eax
  struct _ITEMIDLIST_ABSOLUTE *v5; // eax
  IStream *v7[6]; // [esp+10h] [ebp-18h] BYREF

  v7[0] = 0;
  *a3 = 0;
  v7[1] = 0;
  v7[5] = 0;
  v3 = CPinList::Load(v7, (CPinnedList *)((char *)this - 8));
  if ( v3 >= 0 )
  {
    v3 = 1;
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)v7, pidl2, 0, 0);
    if ( PidlOrAppID )
    {
      v5 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PidlOrAppID);
      *a3 = v5;
      v3 = v5 != 0 ? 0 : -2147024882;
    }
  }
  CPinList::~CPinList((CPinList *)v7);
  return v3;
}
