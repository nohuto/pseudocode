/*
 * XREFs of ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAU?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x10262E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@V?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@5678@@Z @ 0x10260511 (--$Make@V-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeed.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeedbackItem@234@@Z @ 0x102614C0 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeed.c)
 *     ?GetView@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@345@@Z @ 0x10261B00 (-GetView@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeed.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261BB1 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ.c)
 *     ?InsertAtInternal@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AAEJIPAUIFeedbackItem@Feedback@25@_N@Z @ 0x10261FC9 (-InsertAtInternal@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicat.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10262430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Colle.c)
 */

HRESULT __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::get_InstalledWin32Applications(int a1, int *a2)
{
  HRESULT HasPackageQueryCapability; // edi
  RTL_SRWLOCK *v3; // ebx
  int v4; // edx
  void *v5; // edi
  IShellFolder *v6; // edi
  int v7; // eax
  void *v8; // edi
  const unsigned __int16 *v9; // esi
  const unsigned __int16 *FileNameW; // eax
  Windows::Internal::Feedback::InternalFeedbackBroker *v11; // ecx
  Windows::Internal::Feedback *v13; // [esp+0h] [ebp-4Ch]
  unsigned int v14; // [esp+0h] [ebp-4Ch]
  const char *v15; // [esp+4h] [ebp-48h]
  int v16; // [esp+8h] [ebp-44h]
  LPCWSTR pszPath; // [esp+10h] [ebp-3Ch] BYREF
  int v18; // [esp+14h] [ebp-38h]
  int v19; // [esp+18h] [ebp-34h]
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-30h] BYREF
  void *ppv; // [esp+20h] [ebp-2Ch] BYREF
  RTL_SRWLOCK *v22; // [esp+24h] [ebp-28h]
  void *ppvItem; // [esp+28h] [ebp-24h] BYREF
  IShellFolder *psfParent; // [esp+2Ch] [ebp-20h] BYREF
  int v25; // [esp+30h] [ebp-1Ch] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v26; // [esp+34h] [ebp-18h] BYREF
  RTL_SRWLOCK *v27; // [esp+38h] [ebp-14h] BYREF
  unsigned __int8 v28[9]; // [esp+3Fh] [ebp-Dh] BYREF
  int v29; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  ppv = 0;
  v29 = 2;
  psfParent = 0;
  v25 = 0;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(v13);
  if ( HasPackageQueryCapability < 0 )
    goto LABEL_29;
  LOBYTE(v29) = 3;
  v3 = 0;
  v22 = 0;
  HasPackageQueryCapability = 0;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::permission>(
    &v27,
    v28);
  LOBYTE(v29) = 4;
  if ( v27 )
  {
    v3 = v27;
    v27 = 0;
    v22 = v3;
  }
  else
  {
    HasPackageQueryCapability = -2147024882;
  }
  LOBYTE(v29) = 3;
  if ( HasPackageQueryCapability < 0 )
  {
    v4 = 158;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (void *)HasPackageQueryCapability,
      v14,
      v15,
      v16);
    v3 = v22;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  HasPackageQueryCapability = SHGetKnownFolderItem(
                                &FOLDERID_AppsFolder,
                                KF_FLAG_DEFAULT,
                                0,
                                &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                &ppv);
  if ( HasPackageQueryCapability < 0 )
  {
    v4 = 163;
    goto LABEL_25;
  }
  v5 = ppv;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psfParent);
  HasPackageQueryCapability = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, IShellFolder **))(*(_DWORD *)v5 + 12))(
                                *(_DWORD *)(*(_DWORD *)v5 + 12),
                                v5,
                                0,
                                &BHID_SFObject,
                                &_GUID_000214e6_0000_0000_c000_000000000046,
                                &psfParent);
  if ( HasPackageQueryCapability < 0 )
  {
    v4 = 164;
    goto LABEL_25;
  }
  v6 = psfParent;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  HasPackageQueryCapability = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, SHCONTF, IEnumIDList **), IShellFolder *, _DWORD, int, int *))v6->lpVtbl->EnumObjects)(
                                v6->lpVtbl->EnumObjects,
                                v6,
                                0,
                                64,
                                &v25);
  if ( HasPackageQueryCapability < 0 )
  {
    v4 = 165;
    goto LABEL_25;
  }
  v7 = v25;
  if ( v25 )
  {
    while ( !(*(int (__thiscall **)(_DWORD, int, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               1,
               &pidl,
               0) )
    {
      ppvItem = 0;
      pszPath = 0;
      v18 = 0;
      v19 = 0;
      LOBYTE(v29) = 6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
      if ( SHCreateItemWithParent(0, psfParent, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
      {
        v8 = ppvItem;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
        v18 = -1;
        v19 = -1;
        if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCWSTR *))(*(_DWORD *)v8 + 68))(
               *(_DWORD *)(*(_DWORD *)v8 + 68),
               v8,
               &PKEY_Link_TargetParsingPath,
               &pszPath) >= 0 )
        {
          if ( pszPath )
          {
            v26 = 0;
            LOBYTE(v29) = 7;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
            v9 = (const unsigned __int16 *)pszPath;
            FileNameW = (const unsigned __int16 *)PathFindFileNameW(pszPath);
            if ( Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                   v11,
                   v9,
                   FileNameW,
                   &v26) >= 0
              && v26 )
            {
              Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::InsertAtInternal(
                v3,
                0,
                (int)v26,
                1);
            }
            LOBYTE(v29) = 6;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
          }
        }
      }
      ILFree((LPITEMIDLIST)pidl);
      LOBYTE(v29) = 5;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      LOBYTE(v29) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
      v7 = v25;
    }
  }
  HasPackageQueryCapability = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::GetView(
                                (int)v3,
                                a2);
  if ( HasPackageQueryCapability < 0 )
  {
    v4 = 199;
    goto LABEL_25;
  }
  HasPackageQueryCapability = 0;
LABEL_27:
  LOBYTE(v29) = 2;
  if ( v3 )
  {
    v22 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release((int)v3);
  }
LABEL_29:
  LOBYTE(v29) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  LOBYTE(v29) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psfParent);
  v29 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return HasPackageQueryCapability;
}
