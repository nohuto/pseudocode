/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560 (-InvalidateTryHarder@CListViewHost@@UAGJXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ??0BatchPositionChangesHelper@@QAE@PAUIListViewHost@@_N@Z @ 0x6996A659 (--0BatchPositionChangesHelper@@QAE@PAUIListViewHost@@_N@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AAEXIPBG@Z @ 0x6996AFAF (-_OnWinIniChange@CListViewHost@@AAEXIPBG@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0 (-SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z @ 0x69C03060 (-PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992AF30 (-PrepareForBatchPositionChanges@CListViewHost@@UAGX_N@Z.c)
 */

void __thiscall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        bool a3)
{
  struct IListViewHost *v4; // ecx
  void (*v5)(CListViewHost *__hidden, bool); // esi
  int v6; // eax
  struct IListViewHost *v7; // [esp+4h] [ebp-4h] BYREF

  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    v4 = (struct IListViewHost *)*((_DWORD *)this + 1);
    if ( v4 != a2 )
    {
      if ( a2 )
      {
        (*(void (__thiscall **)(_DWORD, struct IListViewHost *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
        v4 = (struct IListViewHost *)*((_DWORD *)this + 1);
      }
      v7 = v4;
      *((_DWORD *)this + 1) = a2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
      v4 = (struct IListViewHost *)*((_DWORD *)this + 1);
    }
    if ( v4 )
    {
      v6 = *(_DWORD *)v4;
      v5 = *(void (**)(CListViewHost *__hidden, bool))(*(_DWORD *)v4 + 20);
      LOBYTE(v6) = *(_BYTE *)this;
      if ( v5 == CListViewHost::PrepareForBatchPositionChanges )
        CListViewHost::PrepareForBatchPositionChanges(v4, v6);
      else
        ((void (__thiscall *)(void (*)(CListViewHost *__hidden, bool), struct IListViewHost *, int))v5)(v5, v4, v6);
      *((_BYTE *)this + 1) = 1;
    }
  }
}
