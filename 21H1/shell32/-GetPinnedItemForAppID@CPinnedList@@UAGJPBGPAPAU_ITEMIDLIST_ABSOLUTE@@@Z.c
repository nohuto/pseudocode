/*
 * XREFs of ?GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38DE0
 * Callers:
 *     ?GetPinnedItemForAppID@CPinnedList@@W3AGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AD4B0 (-GetPinnedItemForAppID@CPinnedList@@W3AGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??1CPinList@@QAE@XZ @ 0x698C4FD3 (--1CPinList@@QAE@XZ.c)
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z @ 0x6999F556 (-FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPinnedList::GetPinnedItemForAppID(
        CPinnedList *this,
        unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v3; // esi
  const ITEMIDLIST **PinEntryFromAppId; // eax
  struct _ITEMIDLIST_ABSOLUTE *v5; // eax
  IStream *v7[6]; // [esp+10h] [ebp-18h] BYREF

  v7[0] = 0;
  *a3 = 0;
  v7[1] = 0;
  v7[5] = 0;
  v3 = CPinList::Load(v7, (CPinnedList *)((char *)this - 8));
  if ( v3 >= 0 )
  {
    v3 = -2147023728;
    PinEntryFromAppId = CPinList::FindPinEntryFromAppId((CPinList *)v7, a2, 0, 0);
    if ( PinEntryFromAppId )
    {
      v5 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PinEntryFromAppId);
      *a3 = v5;
      v3 = v5 != 0 ? 0 : -2147024882;
    }
  }
  CPinList::~CPinList((CPinList *)v7);
  return v3;
}
