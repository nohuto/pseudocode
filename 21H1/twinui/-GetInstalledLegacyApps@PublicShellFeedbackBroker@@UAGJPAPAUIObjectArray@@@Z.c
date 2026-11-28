/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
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
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QAEXI@Z @ 0x1026701E (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PAVAssignedAccessUserInfo@AssignedAccess@I.c)
 */

int __stdcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        struct IObjectArray **a2)
{
  int v2; // ebx
  int v3; // esi
  int v4; // edx
  int v5; // esi
  int v6; // esi
  int v7; // eax
  PublicShellFeedbackBroker *v8; // ecx
  PublicShellFeedbackBroker *v9; // esi
  int v10; // edx
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-64h]
  const char *v14; // [esp+4h] [ebp-60h]
  int v15; // [esp+8h] [ebp-5Ch]
  PublicShellFeedbackBroker *v16; // [esp+10h] [ebp-54h]
  _DWORD v17[2]; // [esp+14h] [ebp-50h] BYREF
  PublicShellFeedbackBroker *v18; // [esp+1Ch] [ebp-48h] BYREF
  int *v19; // [esp+20h] [ebp-44h]
  int v20; // [esp+24h] [ebp-40h]
  struct Windows::Internal::Feedback::IFeedbackItem *v21; // [esp+28h] [ebp-3Ch] BYREF
  int v22; // [esp+2Ch] [ebp-38h] BYREF
  int v23; // [esp+30h] [ebp-34h] BYREF
  struct IFeedbackHubApp *v24; // [esp+34h] [ebp-30h] BYREF
  CEnumerableObjectCollection *v25; // [esp+38h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-28h] BYREF
  int v27; // [esp+50h] [ebp-14h]
  int v28; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v2 = 0;
  v22 = 0;
  v28 = 2;
  v25 = 0;
  v23 = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 182;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (void *)v3,
      v13,
      v14,
      v15);
    goto LABEL_22;
  }
  *a2 = 0;
  v27 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  LOBYTE(v28) = 3;
  v5 = v27;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::IFeedbackBroker>(&v22, v5, 0);
  LOBYTE(v28) = 2;
  v27 = 0;
  if ( v3 < 0 )
  {
    v4 = 187;
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v25);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v25);
  if ( v3 < 0 )
  {
    v4 = 189;
    goto LABEL_7;
  }
  v6 = v22;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 28))(*(_DWORD *)(*(_DWORD *)v6 + 28), v6, &v23);
  if ( v3 >= 0 )
  {
    v17[1] = v23;
    v17[0] = 0;
    v19 = v17;
    v20 = 0;
    v21 = 0;
    LOBYTE(v28) = 4;
    v7 = (*(int (__thiscall **)(_DWORD, int, PublicShellFeedbackBroker **))(*(_DWORD *)v23 + 28))(
           *(_DWORD *)(*(_DWORD *)v23 + 28),
           v23,
           &v18);
    *v19 = v7;
    LOBYTE(v28) = 5;
    wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(0);
    v8 = v18;
    v9 = 0;
    v16 = v18;
    while ( *v19 >= 0 && v9 != v8 )
    {
      v24 = 0;
      LOBYTE(v28) = 6;
      v3 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v8, v21, &v24);
      if ( v3 < 0 )
      {
        v10 = 198;
        goto LABEL_17;
      }
      v3 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, struct IFeedbackHubApp *))(*(_DWORD *)v25 + 20))(
             *(_DWORD *)(*(_DWORD *)v25 + 20),
             v25,
             v24);
      if ( v3 < 0 )
      {
        v10 = 199;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          v10,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
          (void *)v3,
          v13,
          v14,
          v15);
        LOBYTE(v28) = 5;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
        LOBYTE(v28) = 8;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        LOBYTE(v28) = 2;
        goto LABEL_22;
      }
      LOBYTE(v28) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
      v9 = (PublicShellFeedbackBroker *)++v2;
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(v2);
      v8 = v16;
    }
    LOBYTE(v28) = 9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    LOBYTE(v28) = 2;
    v11 = (void *)(**(int (__thiscall ***)(_DWORD, CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v25)(
                    **(_DWORD **)v25,
                    v25,
                    &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    a2);
    v3 = (int)v11;
    if ( (int)v11 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        202,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        v11,
        v13,
        v14,
        v15);
  }
LABEL_22:
  LOBYTE(v28) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  LOBYTE(v28) = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v25);
  v28 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return v3;
}
