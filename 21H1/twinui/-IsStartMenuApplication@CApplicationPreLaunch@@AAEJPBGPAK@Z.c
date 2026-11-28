/*
 * XREFs of ?IsStartMenuApplication@CApplicationPreLaunch@@AAEJPBGPAK@Z @ 0x100B1977
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100D7D47 (--4-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x10125128 (--$WaitForCompletion@PAU-$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInterna.c)
 *     ??$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x101252ED (--$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Founda.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CApplicationPreLaunch::IsStartMenuApplication(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK *v4; // ebx
  int v5; // esi
  int ActivationFactory; // edi
  int v7; // edi
  int v8; // eax
  PVOID Ptr; // edi
  int v10; // esi
  int v12; // esi
  int v13; // edi
  int v14; // ecx
  int v15; // esi
  int v16; // esi
  int v17; // ecx
  RTL_SRWLOCK *SRWLock; // [esp+14h] [ebp-34h]
  const unsigned __int16 *v19; // [esp+18h] [ebp-30h] BYREF
  int v20; // [esp+1Ch] [ebp-2Ch] BYREF
  int v21; // [esp+20h] [ebp-28h] BYREF
  int v22; // [esp+24h] [ebp-24h] BYREF
  int v23; // [esp+28h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v25; // [esp+40h] [ebp-8h]

  v19 = a2;
  *a3 = 0;
  SRWLock = this + 24;
  AcquireSRWLockExclusive(this + 24);
  v4 = this + 25;
  if ( this[25].Ptr )
    goto LABEL_2;
  v20 = 0;
  v25 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v12 = v25;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  ActivationFactory = RoGetActivationFactory(v12, &_GUID_3747c20e_e7a2_4eb1_afec_7d4383bb2cb2, &v20);
  if ( ActivationFactory >= 0 )
  {
    v22 = 0;
    v13 = v20;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v13 + 24))(
                          *(_DWORD *)(*(_DWORD *)v13 + 24),
                          v13,
                          1,
                          1,
                          &v22);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(
                            v22,
                            v14,
                            v14);
      if ( ActivationFactory >= 0 )
      {
        v23 = 0;
        v15 = v22;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v15 + 32))(
                              *(_DWORD *)(*(_DWORD *)v15 + 32),
                              v15,
                              &v23);
        if ( ActivationFactory >= 0 )
        {
          v21 = 0;
          v16 = v23;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
          ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 40))(
                                *(_DWORD *)(*(_DWORD *)v16 + 40),
                                v16,
                                &v21);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v21, v17, v17);
            if ( ActivationFactory >= 0 )
            {
              Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=(&v23);
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        }
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  if ( ActivationFactory >= 0 )
  {
LABEL_2:
    v23 = 0;
    v25 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v5 = v25;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    ActivationFactory = RoGetActivationFactory(v5, &_GUID_ec3e7864_aaab_4367_9c63_94d289545500, &v23);
    if ( ActivationFactory >= 0 )
    {
      v22 = 0;
      v7 = v23;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v19, SRWLock);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v7 + 24))(
                            *(_DWORD *)(*(_DWORD *)v7 + 24),
                            v7,
                            *(_DWORD *)(v8 + 20),
                            &v22);
      if ( ActivationFactory >= 0 )
      {
        v21 = 0;
        Ptr = v4->Ptr;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, PVOID, int, int *))(*(_DWORD *)Ptr + 36))(
                              *(_DWORD *)(*(_DWORD *)Ptr + 36),
                              Ptr,
                              v22,
                              &v21);
        if ( ActivationFactory >= 0 )
        {
          v10 = v21;
          if ( v21 )
          {
            v20 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
            ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v10 + 52))(
                                  *(_DWORD *)(*(_DWORD *)v10 + 52),
                                  v10,
                                  &v20);
            if ( ActivationFactory >= 0 )
            {
              if ( v20 )
              {
                ActivationFactory = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **))(*(_DWORD *)v20 + 40))(
                                      *(_DWORD *)(*(_DWORD *)v20 + 40),
                                      v20,
                                      &v19);
                if ( ActivationFactory >= 0 && ((unsigned __int8)v19 & 1) != 0 )
                  *a3 = 1;
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return ActivationFactory;
}
