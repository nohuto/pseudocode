/*
 * XREFs of _GetImmersiveApplicationAppDataPath@12 @ 0x103E9B79
 * Callers:
 *     ?Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z @ 0x103CB8CB (-Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102A6B0B (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 */

HRESULT __thiscall GetImmersiveApplicationAppDataPath(PCNZWCH sourceString, unsigned __int16 **a2)
{
  HRESULT ActivationFactory; // edi
  HSTRING v4; // esi
  int v5; // edi
  int v6; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v8; // kr04_4
  int v9; // ecx
  int v10; // ecx
  HSTRING string; // [esp+Ch] [ebp-1Ch] BYREF
  HSTRING v13; // [esp+10h] [ebp-18h] BYREF
  HSTRING v14; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+1Ch] [ebp-Ch] BYREF
  int v17; // [esp+20h] [ebp-8h] BYREF
  int v18; // [esp+24h] [ebp-4h] BYREF

  *a2 = 0;
  ActivationFactory = WindowsCreateString(L"Windows.Management.Core.ApplicationDataManager", 0x2Eu, &string);
  if ( ActivationFactory >= 0 )
  {
    v16 = 0;
    v4 = string;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    ActivationFactory = RoGetActivationFactory(v4, &_GUID_1e1862e3_698e_49a1_9752_dee94925b9b3, &v16);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = WindowsCreateString(sourceString, wcslen((const unsigned __int16 *)sourceString), &v13);
      if ( ActivationFactory >= 0 )
      {
        v5 = v16;
        v17 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v5 + 24))(
                              *(_DWORD *)(*(_DWORD *)v5 + 24),
                              v5,
                              v13,
                              &v17);
        if ( ActivationFactory >= 0 )
        {
          v6 = v17;
          v18 = 0;
          Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v18);
          ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 48))(
                                *(_DWORD *)(*(_DWORD *)v6 + 48),
                                v6,
                                &v18);
          if ( ActivationFactory >= 0 )
          {
            v15 = 0;
            ActivationFactory = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
                                  &v18,
                                  &v15);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v15 + 48))(
                                    *(_DWORD *)(*(_DWORD *)v15 + 48),
                                    v15,
                                    &v14);
              if ( ActivationFactory >= 0 )
              {
                StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v14, 0);
                v8 = wcslen(StringRawBuffer);
                ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v8, v9, a2);
                WindowsDeleteString(v14);
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
          }
          v10 = v18;
          if ( v18 )
          {
            v18 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          }
        }
        WindowsDeleteString(v13);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      }
    }
    WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  }
  return ActivationFactory;
}
