/*
 * XREFs of ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAE@XZ @ 0x1019D91A
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ??0CShellExperienceDispatcher@@QAE@XZ @ 0x100EBDF4 (--0CShellExperienceDispatcher@@QAE@XZ.c)
 *     ?Close@CShellExperienceDispatcher@@UAGJXZ @ 0x100EBED0 (-Close@CShellExperienceDispatcher@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>(int *this)
{
  int v2; // esi
  int v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v2 + 8));
        WindowsDeleteString(*(HSTRING *)(v2 + 4));
        *(_DWORD *)(v2 + 4) = 0;
        v2 += 12;
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete((void *)v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
