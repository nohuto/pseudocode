/*
 * XREFs of ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x100CF57B
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?Invoke@CShellExperienceDispatcher@@UAGJXZ @ 0x1019E310 (-Invoke@CShellExperienceDispatcher@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4PendingQueuedEvent@@QAEAAU0@$$QAU0@@Z @ 0x1019DD77 (--4PendingQueuedEvent@@QAEAAU0@$$QAU0@@Z.c)
 */

_DWORD *__thiscall std::vector<PendingQueuedEvent>::erase(int *this, _DWORD *a2, int a3, int a4)
{
  int v4; // eax
  int *v5; // ebx
  int v6; // edi
  int v7; // esi
  int v8; // ecx
  int v10; // edi
  int v11; // ecx
  int v12; // ebx
  int v13; // ebx
  int v15; // [esp+10h] [ebp-4h]

  v4 = a3;
  v5 = this;
  v6 = a4;
  v7 = *this;
  if ( a3 == *this )
  {
    v8 = this[1];
    if ( a4 == v8 )
    {
      if ( v7 == v8 )
        goto LABEL_4;
      v10 = v5[1];
      do
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v7 + 8));
        WindowsDeleteString(*(HSTRING *)(v7 + 4));
        *(_DWORD *)(v7 + 4) = 0;
        v7 += 12;
      }
      while ( v7 != v10 );
      v7 = *v5;
LABEL_18:
      v4 = a3;
      goto LABEL_4;
    }
  }
  if ( a3 == a4 )
    goto LABEL_5;
  v11 = v5[1];
  v7 = a3;
  v15 = v11;
  if ( a4 != v11 )
  {
    v12 = v5[1];
    do
    {
      PendingQueuedEvent::operator=(v6);
      v6 += 12;
      v7 += 12;
    }
    while ( v6 != v12 );
    v5 = this;
    v4 = a3;
    v11 = this[1];
    v15 = v11;
  }
  if ( v7 != v11 )
  {
    v13 = v7 + 4;
    do
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v13 + 4));
      WindowsDeleteString(*(HSTRING *)v13);
      *(_DWORD *)v13 = 0;
      v13 += 12;
    }
    while ( v13 - 4 != v15 );
    v5 = this;
    goto LABEL_18;
  }
LABEL_4:
  v5[1] = v7;
LABEL_5:
  *a2 = v4;
  return a2;
}
