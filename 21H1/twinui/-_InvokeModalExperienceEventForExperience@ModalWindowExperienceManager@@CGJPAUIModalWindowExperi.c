/*
 * XREFs of ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F
 * Callers:
 *     _lambda_66b878af23b185ddb1324942803a82d6_::operator() @ 0x102CB4D8 (_lambda_66b878af23b185ddb1324942803a82d6_--operator().c)
 *     _lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_::operator() @ 0x102CB5B2 (_lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAEJABQAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@ABQAUIModalExperienceEventArgs@3456@@Z @ 0x102C8A37 (--$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIM.c)
 *     _lambda_4ca85be94129ea804cec47b1397ffc55_::operator() @ 0x102CB493 (_lambda_4ca85be94129ea804cec47b1397ffc55_--operator().c)
 */

void *__fastcall ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(int a1, int a2, char a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-38h]
  const char *v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+8h] [ebp-30h]
  int *v9[3]; // [esp+10h] [ebp-28h] BYREF
  int v10; // [esp+1Ch] [ebp-1Ch] BYREF
  int v11; // [esp+20h] [ebp-18h] BYREF
  int v12; // [esp+24h] [ebp-14h] BYREF
  int v13[4]; // [esp+28h] [ebp-10h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v12 = a2;
  v10 = a1;
  v13[0] = 0;
  v13[3] = 0;
  v9[0] = v13;
  v9[1] = &v12;
  v9[2] = (int *)&a3;
  v3 = (void *)lambda_4ca85be94129ea804cec47b1397ffc55_::operator()(v9);
  if ( (int)v3 < 0 )
  {
    v4 = 2350;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v3,
      v6,
      v7,
      v8);
    goto LABEL_6;
  }
  v11 = v13[0];
  v3 = (void *)wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncInvokeAll<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>(
                 *(void **)(v12 + 44),
                 &v10,
                 &v11);
  if ( (int)v3 < 0 )
  {
    v4 = 2351;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  return v3;
}
