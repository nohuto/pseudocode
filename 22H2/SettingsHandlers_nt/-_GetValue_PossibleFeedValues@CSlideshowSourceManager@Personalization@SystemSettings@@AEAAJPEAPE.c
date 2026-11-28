/*
 * XREFs of ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18011D420
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011CAF0 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800312A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180032A2C (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800391C8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008422C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x18011DBD8 (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x18011DEB0 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801317D4 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225C28 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180225C34 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295F0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802295FC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  unsigned int v3; // r12d
  char *v4; // rcx
  signed int ResourceStringById; // r15d
  HSTRING v6; // rsi
  volatile signed __int64 *v7; // rdi
  HSTRING *v8; // r8
  struct IInspectable *v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  char *v11; // rbx
  struct ILSCSlideshowFeedManager *v12; // rbx
  int FeedManager; // eax
  __int64 v14; // r15
  __int64 v15; // rax
  bool v16; // cf
  unsigned __int64 v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  __int64 v20; // rax
  HSTRING *v21; // rcx
  const WCHAR *v22; // rdx
  void *v23; // r12
  void *v24; // r14
  LPVOID *v25; // rdi
  LPVOID *v26; // rsi
  unsigned int v27; // r14d
  __int64 v28; // r12
  __int64 v29; // rcx
  char *v30; // rcx
  char *v31; // r14
  struct IInspectable *v32; // rcx
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  __int64 v35; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int64 *v37; // [rsp+48h] [rbp-18h] BYREF
  struct ILSCSlideshowFeedManager *v38; // [rsp+50h] [rbp-10h] BYREF
  LPVOID v39; // [rsp+58h] [rbp-8h] BYREF
  unsigned __int64 v41; // [rsp+B0h] [rbp+50h] BYREF
  struct IInspectable *v42; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  *a2 = 0LL;
  v37 = 0LL;
  ResourceStringById = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v37);
  v42 = 0LL;
  v6 = 0LL;
  string = 0LL;
  v7 = v37;
  if ( ResourceStringById >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_Us"
                                                         "eLocalFoldersEntry",
                           &string,
                           v8);
    if ( ResourceStringById < 0 )
    {
      v6 = string;
    }
    else
    {
      v9 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->Release)(v9);
      }
      v6 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, &v42);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               (__int64)v7,
                               0,
                               (__int64)v42,
                               1);
        if ( ResourceStringById >= 0 )
        {
          v4 = (char *)*((_QWORD *)this + 31);
          if ( v4 )
          {
            v11 = v4 - 8;
            `eh vector destructor iterator'(
              v4,
              0x18uLL,
              *((_QWORD *)v4 - 1),
              (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO);
            operator delete[](v11, (const struct std::nothrow_t *)(24LL * *(_QWORD *)v11 + 8));
            *((_QWORD *)this + 31) = 0LL;
            *((_DWORD *)this + 64) = 0;
          }
        }
      }
    }
  }
  v12 = 0LL;
  v38 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    FeedManager = SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(
                    (SystemSettings::Personalization::CSlideshowSingleton *)v4,
                    &v38);
    v12 = v38;
    if ( FeedManager >= 0 )
    {
      LODWORD(v41) = 0;
      pv = 0LL;
      v39 = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, LPVOID *, LPVOID *, unsigned __int64 *))(*(_QWORD *)v38 + 24LL))(
                             v38,
                             &pv,
                             &v39,
                             &v41);
      if ( ResourceStringById < 0 )
        goto LABEL_60;
      v14 = (unsigned int)v41;
      v15 = 24LL * (unsigned int)v41;
      if ( !is_mul_ok((unsigned int)v41, 0x18uLL) )
        v15 = -1LL;
      v16 = __CFADD__(v15, 8LL);
      v17 = v15 + 8;
      if ( v16 )
        v17 = -1LL;
      v18 = operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
      if ( v18 )
      {
        *v18 = v14;
        v19 = v18 + 1;
        `eh vector constructor iterator'(
          v18 + 1,
          0x18uLL,
          (unsigned int)v14,
          (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO,
          (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO);
      }
      else
      {
        v19 = 0LL;
      }
      *((_QWORD *)this + 31) = v19;
      ResourceStringById = v19 == 0LL ? 0x8007000E : 0;
      v20 = (unsigned int)v41;
      if ( v19 )
      {
        *((_DWORD *)this + 64) = v41;
        do
        {
          if ( v3 >= *((_DWORD *)this + 64) )
            break;
          v21 = (HSTRING *)(*((_QWORD *)this + 31) + 8LL + 24LL * v3);
          v22 = (const WCHAR *)*((_QWORD *)pv + v3);
          if ( v22 )
            ResourceStringById = Windows::Internal::String::_InitializeHelper(v21, v22);
          else
            ResourceStringById = -2147467261;
          if ( ResourceStringById >= 0 )
            ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
                                   (SystemSettings::Personalization::CSlideshowSourceManager *)v21,
                                   (struct SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)(*((_QWORD *)this + 31) + 24LL * v3));
          ++v3;
        }
        while ( ResourceStringById >= 0 );
        v20 = (unsigned int)v41;
      }
      v23 = v39;
      v24 = pv;
      if ( (_DWORD)v20 )
      {
        v35 = v20;
        v25 = (LPVOID *)v39;
        v26 = (LPVOID *)pv;
        do
        {
          if ( v24 )
          {
            CoTaskMemFree(*v26);
            v20 = v35;
          }
          if ( v23 )
          {
            CoTaskMemFree(*v25);
            v20 = v35;
          }
          ++v26;
          ++v25;
          v35 = --v20;
        }
        while ( v20 );
        v7 = v37;
        v6 = string;
      }
      if ( v24 )
        CoTaskMemFree(v24);
      if ( v23 )
        CoTaskMemFree(v23);
      if ( ResourceStringById >= 0 )
        ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(this);
      v27 = 0;
      if ( ResourceStringById >= 0 )
      {
        do
        {
          if ( v27 >= *((_DWORD *)this + 64) )
            break;
          v35 = 0LL;
          v28 = *(_QWORD *)(*((_QWORD *)this + 31) + 24LL * v27);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( ResourceStringById < 0
            || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, __int64 *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                       v28,
                                       &v35),
                ResourceStringById < 0) )
          {
            v29 = 0LL;
            v35 = 0LL;
          }
          else
          {
            v29 = v35;
          }
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                   (__int64)v7,
                                   0,
                                   v29,
                                   1);
            v29 = v35;
          }
          if ( v29 )
          {
            v35 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          ++v27;
        }
        while ( ResourceStringById >= 0 );
        if ( ResourceStringById >= 0 )
        {
LABEL_59:
          ResourceStringById = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                                 (__int64)v7,
                                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                 a2);
          goto LABEL_60;
        }
      }
      v30 = (char *)*((_QWORD *)this + 31);
      if ( v30 )
      {
        v31 = v30 - 8;
        `eh vector destructor iterator'(
          v30,
          0x18uLL,
          *((_QWORD *)v30 - 1),
          (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO);
        operator delete[](v31, (const struct std::nothrow_t *)(24LL * *(_QWORD *)v31 + 8));
        *((_QWORD *)this + 31) = 0LL;
        *((_DWORD *)this + 64) = 0;
      }
    }
    if ( ResourceStringById < 0 )
      goto LABEL_60;
    goto LABEL_59;
  }
LABEL_60:
  if ( v12 )
    (*(void (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v12 + 16LL))(v12);
  WindowsDeleteString(v6);
  v32 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v32->lpVtbl->Release)(v32);
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v7);
  return (unsigned int)ResourceStringById;
}
