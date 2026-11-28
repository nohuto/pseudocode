/*
 * XREFs of ?_SyncPrefetch@CItemThumbnail@@AAEJHH@Z @ 0x69B0C2A1
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UAGJPBUtagRECT@@PAU2@@Z @ 0x69B0B150 (-GetContentBounds@CItemThumbnail@@UAGJPBUtagRECT@@PAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z @ 0x69B0B290 (-GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z.c)
 */

int __thiscall CItemThumbnail::_SyncPrefetch(CItemThumbnail *this, int a2, int a3)
{
  int PrefetchTask; // esi
  struct IFrameWorkItem *v5[5]; // [esp+14h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  PrefetchTask = CItemThumbnail::GetPrefetchTask(this, a2, a3, 0, v5);
  if ( PrefetchTask >= 0 )
  {
    PrefetchTask = (*(int (__thiscall **)(_DWORD, struct IFrameWorkItem *))(*(_DWORD *)v5[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v5[0] + 12),
                     v5[0]);
    if ( PrefetchTask >= 0 )
      PrefetchTask = (*(int (__thiscall **)(_DWORD, struct IFrameWorkItem *))(*(_DWORD *)v5[0] + 24))(
                       *(_DWORD *)(*(_DWORD *)v5[0] + 24),
                       v5[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return PrefetchTask;
}
