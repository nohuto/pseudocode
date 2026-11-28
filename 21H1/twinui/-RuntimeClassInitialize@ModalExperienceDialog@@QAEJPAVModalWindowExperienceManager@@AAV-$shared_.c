/*
 * XREFs of ?RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x102CEF70
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YGJPAPAVModalExperienceDialog@@$$QAPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Z @ 0x102C9178 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV-$shared_ptr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     _lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_ @ 0x10137716 (_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_--_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_.c)
 *     _lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::__lambda_96659f2b57ea0cbcc5bbc0683ff30a86_ @ 0x1013805A (_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_--__lambda_96659f2b57ea0cbcc5bbc0683ff30a86_.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____lambda_96659f2b57ea0cbcc5bbc0683ff30a86___ @ 0x101427AC (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10143B3B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4Rep.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YGJPAVModalExperienceDialog@@PAVWeakRef@01@@Z @ 0x102C89A3 (--$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YGJPAVModalExperienceDialog@@PAVWeakRef@01@@Z.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@PAVModalExperienceDialog@@@Z @ 0x102CB3DC (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@PAVModalExperienceDialog@@@Z.c)
 *     ??4?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVModalWindowExperienceManager@@@Z @ 0x102CB40F (--4-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVModalWindowExperienceMan.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AAEJXZ @ 0x102CEB8B (-RefreshModalState@ModalExperienceDialog@@AAEJXZ.c)
 */

void *__thiscall ModalExperienceDialog::RuntimeClassInitialize(int this, volatile signed __int32 *a2, int *a3, int a4)
{
  int v5; // ecx
  int v6; // ecx
  void *v7; // eax
  void *v8; // esi
  LPVOID v9; // esi
  enum AgileReferenceOptions v10; // ecx
  int v11; // edx
  int v13; // esi
  int ActivationFactory; // edi
  int v15; // edx
  char *v16; // esi
  int *v17; // eax
  void *v18; // eax
  _DWORD *v19; // eax
  int v20; // edx
  int *v21; // ecx
  int v22; // eax
  unsigned int v23; // [esp-10h] [ebp-74h]
  int v24; // [esp-8h] [ebp-6Ch]
  int v25; // [esp+0h] [ebp-64h]
  unsigned int v26; // [esp+0h] [ebp-64h]
  int v27; // [esp+4h] [ebp-60h]
  struct IUnknown **v28; // [esp+4h] [ebp-60h]
  unsigned int v29; // [esp+8h] [ebp-5Ch]
  const char *v30; // [esp+Ch] [ebp-58h]
  int v31; // [esp+10h] [ebp-54h]
  int v32[2]; // [esp+18h] [ebp-4Ch] BYREF
  int *v33; // [esp+20h] [ebp-44h]
  int *v34; // [esp+24h] [ebp-40h] BYREF
  char *v35; // [esp+28h] [ebp-3Ch] BYREF
  int v36; // [esp+2Ch] [ebp-38h] BYREF
  int *v37; // [esp+30h] [ebp-34h] BYREF
  LPVOID ppv; // [esp+34h] [ebp-30h] BYREF
  struct IUnknown *v39; // [esp+38h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-28h] BYREF
  int v41; // [esp+50h] [ebp-14h]
  int v42; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v33 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    v25,
    v27);
  if ( (a4 & 8) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
      1u,
      v5,
      v5);
    *(_DWORD *)(this + 12) = 1;
  }
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::operator=((int *)(this + 84), a2);
  std::shared_ptr<NotesManager::ViewInfo>::operator=((_DWORD *)(this + 88), a3);
  if ( *(_BYTE *)(*(_DWORD *)(this + 88) + 65) )
  {
    ppv = 0;
    v42 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v7 = (void *)CoCreateInstance(
                   &_GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                   0,
                   4u,
                   &_GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                   &ppv);
    v8 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2636,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7,
        v29,
        v30,
        v31);
LABEL_11:
      v42 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      return v8;
    }
    v39 = 0;
    LOBYTE(v42) = 1;
    v9 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
    v28 = &v39;
    v26 = (unsigned int)v9;
    v8 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12));
    if ( (int)v8 < 0 )
    {
      v11 = 2639;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v11,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8,
        v26,
        (const char *)&v39,
        v29);
      LOBYTE(v42) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
      goto LABEL_11;
    }
    v8 = (void *)AgileGitPtr::Initialize(
                   (AgileGitPtr *)(this + 152),
                   v10,
                   &_GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                   v39);
    if ( (int)v8 < 0 )
    {
      v11 = 2641;
      goto LABEL_10;
    }
    LOBYTE(v42) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
    v42 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  *(_DWORD *)(this + 120) = a4;
  if ( (a4 & 2) != 0 )
    *(_DWORD *)(this + 148) |= 1u;
  v35 = 0;
  v42 = 2;
  v41 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.Popups.PopupClient",
    0x2Au,
    0x29u);
  LOBYTE(v42) = 3;
  v13 = v41;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
  ActivationFactory = RoGetActivationFactory(v13, &_GUID_b2571928_3f1d_4f6d_8930_fd9f7d5a69fc, &v35);
  LOBYTE(v42) = 2;
  v41 = 0;
  if ( ActivationFactory < 0 )
  {
    v15 = 2657;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      v15,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)ActivationFactory,
      v26,
      (const char *)v28,
      v29);
    goto LABEL_34;
  }
  v16 = v35;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 132));
  v24 = *(_DWORD *)(*v33 + 32);
  ActivationFactory = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v16 + 28))(*(_DWORD *)(*(_DWORD *)v16 + 28));
  if ( ActivationFactory < 0 )
  {
    v15 = 2659;
    goto LABEL_21;
  }
  v23 = *(_DWORD *)(this + 132);
  ActivationFactory = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v23 + 28))(*(_DWORD *)(*(_DWORD *)v23 + 28));
  if ( ActivationFactory < 0 )
  {
    v15 = 2663;
    goto LABEL_21;
  }
  v36 = 0;
  LOBYTE(v42) = 4;
  v34 = &v36;
  v17 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v34);
  v18 = (void *)Microsoft::WRL::AsWeak<ModalExperienceDialog>(this, v17);
  ActivationFactory = (int)v18;
  if ( (int)v18 >= 0 )
  {
    v19 = lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_(
            v32,
            this,
            (struct CMarshaledInterface *)&v36);
    LOBYTE(v42) = 5;
    wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____lambda_96659f2b57ea0cbcc5bbc0683ff30a86___(
      (int *)&v37,
      (int)v19);
    LOBYTE(v42) = 7;
    lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::__lambda_96659f2b57ea0cbcc5bbc0683ff30a86_(v32);
    v34 = v37;
    if ( v37 )
    {
      ActivationFactory = (*(int (__thiscall **)(_DWORD, _DWORD, int *, int))(**(_DWORD **)(this + 132) + 40))(
                            *(_DWORD *)(**(_DWORD **)(this + 132) + 40),
                            *(_DWORD *)(this + 132),
                            v37,
                            this + 136);
      if ( ActivationFactory >= 0 )
      {
        Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
          (volatile signed __int32 **)(*v33 + 40),
          (volatile signed __int32 *)this);
        ActivationFactory = ModalExperienceDialog::RefreshModalState((ModalExperienceDialog *)this);
        if ( ActivationFactory >= 0 )
        {
          LOBYTE(v42) = 4;
          v37 = 0;
          (*(void (__thiscall **)(_DWORD, int *))(*v34 + 8))(*(_DWORD *)(*v34 + 8), v34);
          LOBYTE(v42) = 2;
          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v36);
          ActivationFactory = 0;
          goto LABEL_34;
        }
        v20 = 2712;
      }
      else
      {
        v20 = 2693;
      }
    }
    else
    {
      ActivationFactory = -2147024882;
      v20 = 2691;
    }
    wil::details::in1diag3::Return_Hr(
      v20,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)ActivationFactory,
      v23,
      v16,
      v24);
    LOBYTE(v42) = 4;
    v21 = v37;
    if ( v37 )
    {
      v22 = *v37;
      v37 = 0;
      (*(void (__thiscall **)(_DWORD, int *))(v22 + 8))(*(_DWORD *)(v22 + 8), v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2666,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v18,
      v23,
      v16,
      v24);
  }
  LOBYTE(v42) = 2;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v36);
LABEL_34:
  v42 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
  return (void *)ActivationFactory;
}
