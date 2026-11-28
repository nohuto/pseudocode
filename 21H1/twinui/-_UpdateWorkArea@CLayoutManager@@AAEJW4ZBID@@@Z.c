/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD
 * Callers:
 *     ?PerformDelayedInitialization@CLayoutManager@@UAGJXZ @ 0x10102AE0 (-PerformDelayedInitialization@CLayoutManager@@UAGJXZ.c)
 *     ?DisplaySettingsChange@CLayoutManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102C2340 (-DisplaySettingsChange@CLayoutManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UAGJK@Z @ 0x102C23A0 (-InvalidateWorkArea@CLayoutManager@@UAGJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UAGJKPAUIImmersiveLayoutClient@@PAK@Z @ 0x102C2420 (-RegisterLayoutClient@CLayoutManager@@UAGJKPAUIImmersiveLayoutClient@@PAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UAGJK@Z @ 0x102C25C0 (-UnregisterLayoutClient@CLayoutManager@@UAGJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x100B9BEE (-_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ResetWorkArea@CBandWorkArea@@UAGXPBUtagRECT@@@Z @ 0x100FBD40 (-ResetWorkArea@CBandWorkArea@@UAGXPBUtagRECT@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_732a7a7d20c0cf58a4f7d294878abded___ @ 0x1011EBA0 (Windows--Internal--ComTaskPool--QueueTask__lambda_732a7a7d20c0cf58a4f7d294878abded___.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QAE@PAVCLayoutManager@@@Z @ 0x1012321B (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QAE@PAVCLayoutManager.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cb9577f2c51136819fd986067eec218d___ @ 0x102C207F (Windows--Internal--ComTaskPool--QueueTask__lambda_cb9577f2c51136819fd986067eec218d___.c)
 */

int __thiscall CLayoutManager::_UpdateWorkArea(int this, int a2)
{
  char v3; // al
  int v4; // esi
  int v5; // ecx
  int **v6; // esi
  void (__stdcall *v7)(CBandWorkArea *__hidden, RECT *); // edi
  unsigned int v8; // edi
  void (__stdcall *v9)(CBandWorkArea *__hidden, RECT *); // eax
  CBandWorkArea *v11; // [esp-10h] [ebp-30h]
  int v12; // [esp-Ch] [ebp-2Ch]
  RECT *v13; // [esp-Ch] [ebp-2Ch]
  RECT *v14; // [esp-Ch] [ebp-2Ch]
  CBandWorkArea *v15; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+8h] [ebp-18h] BYREF
  CBandWorkArea *v17; // [esp+Ch] [ebp-14h] BYREF
  int v18; // [esp+10h] [ebp-10h] BYREF
  int BandWorkArea; // [esp+14h] [ebp-Ch]
  CBandWorkArea *v20; // [esp+18h] [ebp-8h] BYREF
  char v21; // [esp+1Fh] [ebp-1h]

  BandWorkArea = -2147019873;
  v3 = *(_BYTE *)(this + 112);
  v21 = v3;
  if ( *(_DWORD *)(this + 88) )
  {
    v4 = a2;
    if ( a2 )
    {
      v20 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
      BandWorkArea = CLayoutManager::_GetBandWorkArea((RTL_SRWLOCK *)this, a2, &v20);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
      if ( BandWorkArea < 0 )
        return BandWorkArea;
    }
    else
    {
      BandWorkArea = 0;
      if ( v3 )
      {
        *(_BYTE *)(this + 113) = 1;
      }
      else
      {
        v20 = 0;
        v5 = *(_DWORD *)(this + 92);
        *(_BYTE *)(this + 112) = 1;
        if ( v5
          && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 28))(*(_DWORD *)(*(_DWORD *)v5 + 28), v5, &v18) >= 0
          && v18 )
        {
          v12 = 6;
        }
        else
        {
          v12 = 10;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        CLayoutManager::_GetBandWorkArea((RTL_SRWLOCK *)this, v12, &v20);
        v6 = (int **)v20;
        if ( v20 )
        {
          v13 = (RECT *)(this + 96);
          v7 = *(void (__stdcall **)(CBandWorkArea *__hidden, RECT *))(*(_DWORD *)v20 + 12);
          if ( v7 == CBandWorkArea::ResetWorkArea )
            CBandWorkArea::ResetWorkArea(v20, v13);
          else
            ((void (__thiscall *)(_DWORD, CBandWorkArea *, RECT *))v7)(*(_DWORD *)(*(_DWORD *)v20 + 12), v20, v13);
        }
        v8 = 0;
        v15 = *(CBandWorkArea **)(this + 72);
        if ( v15 )
        {
          do
          {
            if ( !SHIsSameObject(*(int ***)(*(_DWORD *)(this + 68) + 4 * v8), v6) )
            {
              v14 = (RECT *)(this + 96);
              v11 = *(CBandWorkArea **)(*(_DWORD *)(this + 68) + 4 * v8);
              v9 = *(void (__stdcall **)(CBandWorkArea *__hidden, RECT *))(*(_DWORD *)v11 + 12);
              v17 = (CBandWorkArea *)v9;
              if ( v9 == CBandWorkArea::ResetWorkArea )
                CBandWorkArea::ResetWorkArea(v11, v14);
              else
                ((void (__thiscall *)(void (__stdcall *)(CBandWorkArea *__hidden, RECT *), CBandWorkArea *, RECT *))v17)(
                  v9,
                  v11,
                  v14);
            }
            ++v8;
          }
          while ( v8 < (unsigned int)v15 );
        }
        *(_BYTE *)(this + 112) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        v4 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(this);
    v16 = v4;
    v17 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
    Windows::Internal::ComTaskPool::QueueTask__lambda_732a7a7d20c0cf58a4f7d294878abded___(*(_DWORD *)(this + 88), &v16);
    if ( v17 )
      (*(void (__thiscall **)(_DWORD, CBandWorkArea *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    if ( v15 )
      (*(void (__thiscall **)(_DWORD, CBandWorkArea *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    if ( *(_BYTE *)(this + 113) && !v21 )
    {
      *(_BYTE *)(this + 113) = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(this);
      v20 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v20);
      Windows::Internal::ComTaskPool::QueueTask__lambda_cb9577f2c51136819fd986067eec218d___(
        *(_DWORD *)(this + 88),
        &v20);
      if ( v20 )
        (*(void (__thiscall **)(_DWORD, CBandWorkArea *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      if ( v15 )
        (*(void (__thiscall **)(_DWORD, CBandWorkArea *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
  }
  return BandWorkArea;
}
