/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ @ 0x10109665
 * Callers:
 *     _lambda_77b680c551cb85432bddd5f00ebd9d49_::operator() @ 0x10140F38 (_lambda_77b680c551cb85432bddd5f00ebd9d49_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10109D89 (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x1010B6F4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Found.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102A6B0B (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x102A6BC0 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAU.c)
 */

int __thiscall InputDialUtilityHelpers::DeleteCustomFontFileCache(void *this)
{
  HSTRING v1; // esi
  void *ActivationFactory; // eax
  int LastError; // edi
  int v4; // edi
  void *v5; // eax
  int v6; // esi
  int v7; // ecx
  int v8; // ecx
  void *v10; // eax
  int v11; // esi
  void *v12; // eax
  int v13; // ecx
  void *v14; // eax
  int v15; // ecx
  volatile signed __int32 *v16; // esi
  struct InputDial::InputDialTelemetry *v17; // eax
  struct InputDial::InputDialTelemetry *v18; // eax
  size_t v19; // [esp-4h] [ebp-32Ch]
  void *v20; // [esp+0h] [ebp-328h]
  const char *v21; // [esp+4h] [ebp-324h]
  const char *v22; // [esp+8h] [ebp-320h]
  int v23; // [esp+10h] [ebp-318h] BYREF
  int v24; // [esp+14h] [ebp-314h] BYREF
  int v25; // [esp+18h] [ebp-310h] BYREF
  int v26; // [esp+1Ch] [ebp-30Ch] BYREF
  int v27; // [esp+20h] [ebp-308h] BYREF
  HSTRING v28; // [esp+24h] [ebp-304h] BYREF
  void **v29; // [esp+3Ch] [ebp-2ECh] BYREF
  _BYTE v30[12]; // [esp+40h] [ebp-2E8h] BYREF
  int v31; // [esp+4Ch] [ebp-2DCh]
  int v32; // [esp+58h] [ebp-2D0h]
  GUID ActivityId; // [esp+60h] [ebp-2C8h] BYREF
  _BYTE v34[104]; // [esp+80h] [ebp-2A8h] BYREF
  volatile signed __int32 *v35; // [esp+E8h] [ebp-240h] BYREF
  volatile signed __int32 **v36; // [esp+F4h] [ebp-234h]
  HSTRING string; // [esp+F8h] [ebp-230h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+FCh] [ebp-22Ch] BYREF
  WCHAR sourceString[266]; // [esp+110h] [ebp-218h] BYREF
  int v40; // [esp+324h] [ebp-4h]
  int retaddr; // [esp+32Ch] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v29,
    (int)"DeleteFontFileCacheActivity",
    (int)this);
  v29 = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StartActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)&v29);
  LODWORD(v19) = 520;
  v40 = 0;
  memset(sourceString, 0, v19);
  if ( SHExpandEnvironmentStringsW(
         L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy\\TempState\\DialCustomFonts",
         sourceString,
         260) )
  {
    v24 = 0;
    LOBYTE(v40) = 1;
    if ( WindowsCreateStringReference(L"Windows.Storage.StorageFolder", 0x1Du, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0);
    v1 = string;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    ActivationFactory = (void *)RoGetActivationFactory(v1, &_GUID_08f327ff_85d5_48b9_aee9_28511e339f9f, &v24);
    LastError = (int)ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        25,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        ActivationFactory,
        (unsigned int)v20,
        v21,
        (int)v22);
    }
    else
    {
      v25 = 0;
      LOBYTE(v40) = 2;
      v4 = v24;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      Windows::Internal::StringReference::_ConstructorHelper(&v28, sourceString);
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v4 + 24))(
                     *(_DWORD *)(*(_DWORD *)v4 + 24),
                     v4,
                     v28,
                     &v25);
      LastError = (int)v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          28,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          v5,
          (unsigned int)v20,
          v21,
          (int)v22);
      }
      else
      {
        v27 = 0;
        LOBYTE(v40) = 3;
        v6 = v25;
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v27);
        LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(v7);
        if ( LastError >= 0 )
        {
          LastError = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 32))(
                        *(_DWORD *)(*(_DWORD *)v6 + 32),
                        v6,
                        &v27);
          if ( LastError >= 0 )
          {
            v23 = 0;
            LOBYTE(v40) = 4;
            v10 = (void *)Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v23);
            LastError = (int)v10;
            if ( (int)v10 >= 0 )
            {
              v26 = 0;
              LOBYTE(v40) = 5;
              v11 = v23;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
              v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 32))(
                              *(_DWORD *)(*(_DWORD *)v11 + 32),
                              v11,
                              &v26);
              LastError = (int)v12;
              if ( (int)v12 >= 0 )
              {
                v14 = (void *)WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(v13);
                LastError = (int)v14;
                if ( (int)v14 >= 0 )
                {
                  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
                  LastError = 0;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    39,
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                    v14,
                    (unsigned int)v20,
                    v21,
                    (int)v22);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  37,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                  v12,
                  (unsigned int)v20,
                  v21,
                  (int)v22);
              }
              LOBYTE(v40) = 4;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                34,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                v10,
                (unsigned int)v20,
                v21,
                (int)v22);
            }
            LOBYTE(v40) = 3;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
          }
        }
        LOBYTE(v40) = 2;
        v8 = v27;
        if ( v27 )
        {
          v27 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
      }
      LOBYTE(v40) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    }
    LOBYTE(v40) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                  v20,
                  (unsigned int)v21,
                  v22);
  }
  v40 = -1;
  v29 = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v29);
  v40 = 6;
  if ( v36 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v36, 0xFFFFFFFF) )
    {
      v16 = (volatile signed __int32 *)v36;
      if ( v36 )
      {
        LOBYTE(v40) = 9;
        wil::details::shared_buffer::reset(v36 + 37);
        LOBYTE(v40) = 8;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v16 + 11));
        if ( *((_DWORD *)v16 + 1) == 1 )
        {
          *((_DWORD *)v16 + 1) = 2;
          v17 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v17 + 1), (LPCGUID)(v16 + 3));
        }
        *((_DWORD *)v16 + 1) = 3;
        LOBYTE(v40) = 6;
        operator delete((void *)v16);
      }
    }
    v36 = 0;
  }
  LOBYTE(v40) = 11;
  wil::details::shared_buffer::reset(&v35);
  LOBYTE(v40) = 10;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v34);
  if ( v32 == 1 )
  {
    v32 = 2;
    v18 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v18 + 1), &ActivityId);
  }
  v32 = 3;
  LOBYTE(v40) = 6;
  if ( v31 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  v40 = -1;
  return LastError;
}
