/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YGJPAPAUIObjectCollection@@@Z @ 0x102635B0 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@UIFeedbackBroker@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIFeedbackBroker@Feedback@Internal@1@@Z @ 0x10265843 (--$ActivateInstance@UIFeedbackBroker@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRI.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AAEJPAUIFeedbackItem@Feedback@Internal@Windows@@PAPAUIFeedbackHubApp@@@Z @ 0x10265E7C (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AAEJPAUIFeedbackItem@Feedback@Internal@Win.c)
 */

void *__stdcall PublicShellFeedbackBroker::GetRunningApps(PublicShellFeedbackBroker *this, struct IObjectArray **a2)
{
  int v2; // ebx
  void *v3; // eax
  void *v4; // esi
  LPVOID v5; // edi
  void *v6; // eax
  int v7; // esi
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  void *v11; // eax
  CEnumerableObjectCollection *v12; // edi
  int v13; // esi
  const WCHAR *v14; // edi
  UINT32 v15; // esi
  int v16; // edi
  PublicShellFeedbackBroker *v17; // ecx
  void *v18; // eax
  int v19; // edx
  int v20; // edx
  unsigned int v22; // [esp+0h] [ebp-74h]
  const char *v23; // [esp+4h] [ebp-70h]
  int v24; // [esp+8h] [ebp-6Ch]
  int v25; // [esp+14h] [ebp-60h] BYREF
  PCNZWCH sourceString; // [esp+18h] [ebp-5Ch] BYREF
  int v27; // [esp+1Ch] [ebp-58h]
  int v28; // [esp+20h] [ebp-54h]
  unsigned int v29; // [esp+24h] [ebp-50h] BYREF
  int v30; // [esp+28h] [ebp-4Ch] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-48h] BYREF
  int v32; // [esp+30h] [ebp-44h] BYREF
  CEnumerableObjectCollection *v33; // [esp+34h] [ebp-40h] BYREF
  CEnumerableObjectCollection *v34; // [esp+38h] [ebp-3Ch] BYREF
  struct IFeedbackHubApp *v35; // [esp+3Ch] [ebp-38h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v36; // [esp+40h] [ebp-34h] BYREF
  int v37; // [esp+44h] [ebp-30h] BYREF
  HSTRING string; // [esp+48h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-28h] BYREF
  int v40; // [esp+60h] [ebp-14h]
  int v41; // [esp+70h] [ebp-4h]
  int retaddr; // [esp+78h] [ebp+4h]

  v2 = 0;
  v30 = 0;
  v41 = 4;
  ppv = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v29 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(
                 &_GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                 0,
                 0x404u,
                 &_GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                 &ppv);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      114,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v3,
      v22,
      v23,
      v24);
    goto LABEL_36;
  }
  v5 = ppv;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v5 + 48))(
                 *(_DWORD *)(*(_DWORD *)v5 + 48),
                 v5,
                 &IID_IFeedbackHubAppInfo,
                 &_GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a,
                 &v32);
  v4 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      115,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v6,
      v22,
      v23,
      v24);
    goto LABEL_36;
  }
  v7 = v32;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v33);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, int, CEnumerableObjectCollection **))(*(_DWORD *)v7 + 12))(
                 *(_DWORD *)(*(_DWORD *)v7 + 12),
                 v7,
                 &v33);
  v4 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      116,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v8,
      v22,
      v23,
      v24);
    goto LABEL_36;
  }
  v40 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  LOBYTE(v41) = 5;
  v9 = v40;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::IFeedbackBroker>(&v30, v9, 0);
  LOBYTE(v41) = 4;
  v40 = 0;
  if ( (int)v4 < 0 )
    goto LABEL_36;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v34);
  v10 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v34);
  v4 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      124,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v10,
      v22,
      v23,
      v24);
    goto LABEL_36;
  }
  v11 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v33 + 12))(
                  *(_DWORD *)(*(_DWORD *)v33 + 12),
                  v33,
                  &v29);
  v4 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      125,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v11,
      v22,
      v23,
      v24);
    goto LABEL_36;
  }
  if ( !v29 )
  {
LABEL_24:
    v18 = (void *)(**(int (__thiscall ***)(_DWORD, CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v34)(
                    **(_DWORD **)v34,
                    v34,
                    &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    a2);
    v4 = v18;
    if ( (int)v18 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        171,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        v18,
        v22,
        v23,
        v24);
    goto LABEL_36;
  }
  while ( 1 )
  {
    v37 = 0;
    LOBYTE(v41) = 6;
    v12 = v33;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, int *))(*(_DWORD *)v12 + 16))(
                   *(_DWORD *)(*(_DWORD *)v12 + 16),
                   v12,
                   v2,
                   &_GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
                   &v37);
    if ( (int)v4 < 0 )
    {
      v20 = 131;
      goto LABEL_33;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v37 + 12))(
                   *(_DWORD *)(*(_DWORD *)v37 + 12),
                   v37,
                   &v25);
    if ( (int)v4 < 0 )
    {
      v20 = 132;
      goto LABEL_33;
    }
    if ( v25 )
      break;
    string = 0;
    sourceString = 0;
    v27 = 0;
    v28 = 0;
    v36 = 0;
    v35 = 0;
    LOBYTE(v41) = 10;
    v13 = v37;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&sourceString);
    v27 = -1;
    v28 = -1;
    if ( (*(int (__thiscall **)(_DWORD, int, PCNZWCH *))(*(_DWORD *)v13 + 28))(
           *(_DWORD *)(*(_DWORD *)v13 + 28),
           v13,
           &sourceString) >= 0 )
    {
      v14 = sourceString;
      v15 = wcslen((const unsigned __int16 *)sourceString);
      WindowsDeleteString(string);
      string = 0;
      v4 = (void *)WindowsCreateString(v14, v15, &string);
      if ( (int)v4 < 0 )
      {
        v19 = 148;
        goto LABEL_29;
      }
      v16 = v30;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
      if ( (*(int (__thiscall **)(_DWORD, int, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **))(*(_DWORD *)v16 + 32))(
             *(_DWORD *)(*(_DWORD *)v16 + 32),
             v16,
             string,
             &v36) >= 0 )
      {
        v4 = (void *)PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v17, v36, &v35);
        if ( (int)v4 < 0 )
        {
          v19 = 162;
          goto LABEL_29;
        }
        v4 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, struct IFeedbackHubApp *))(*(_DWORD *)v34 + 20))(
                       *(_DWORD *)(*(_DWORD *)v34 + 20),
                       v34,
                       v35);
        if ( (int)v4 < 0 )
        {
          v19 = 163;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            v19,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
            v4,
            v22,
            v23,
            v24);
          LOBYTE(v41) = 9;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
          LOBYTE(v41) = 8;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
          LOBYTE(v41) = 7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&sourceString);
          LOBYTE(v41) = 6;
          WindowsDeleteString(string);
          string = 0;
          goto LABEL_34;
        }
      }
    }
    LOBYTE(v41) = 9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
    LOBYTE(v41) = 8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
    LOBYTE(v41) = 7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&sourceString);
    LOBYTE(v41) = 6;
    WindowsDeleteString(string);
    string = 0;
LABEL_23:
    LOBYTE(v41) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
    if ( ++v2 >= v29 )
      goto LABEL_24;
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int))(*(_DWORD *)v34 + 20))(
                 *(_DWORD *)(*(_DWORD *)v34 + 20),
                 v34,
                 v37);
  if ( (int)v4 >= 0 )
    goto LABEL_23;
  v20 = 167;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    v20,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    v4,
    v22,
    v23,
    v24);
LABEL_34:
  LOBYTE(v41) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
LABEL_36:
  LOBYTE(v41) = 3;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v34);
  LOBYTE(v41) = 2;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v33);
  LOBYTE(v41) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  LOBYTE(v41) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v41 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  return v4;
}
