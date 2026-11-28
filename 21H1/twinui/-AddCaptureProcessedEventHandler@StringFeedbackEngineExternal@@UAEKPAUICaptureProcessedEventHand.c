/*
 * XREFs of ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHandler@@@Z @ 0x10267540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@V_lambda_1fac4e626960d899a0171c70fa72244f_@@@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QAV_lambda_1fac4e626960d899a0171c70fa72244f_@@@Z @ 0x1013DCCB (--$MakeAgileCallback@U-$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Inter.c)
 *     ??1_lambda_1fac4e626960d899a0171c70fa72244f_@@QAE@XZ @ 0x1013DEDB (--1_lambda_1fac4e626960d899a0171c70fa72244f_@@QAE@XZ.c)
 *     ??1?$lambda_call@V_lambda_0229acc0ab8e205b6965d16edd858fed_@@@details@wil@@QAE@XZ @ 0x1013DF27 (--1-$lambda_call@V_lambda_0229acc0ab8e205b6965d16edd858fed_@@@details@wil@@QAE@XZ.c)
 *     ??$emplace@AAKAAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AAKAAUEventRegistrationToken@@@Z @ 0x10267392 (--$emplace@AAKAAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_.c)
 */

int __thiscall StringFeedbackEngineExternal::AddCaptureProcessedEventHandler(
        StringFeedbackEngineExternal *this,
        struct ICaptureProcessedEventHandler *a2)
{
  int v3; // edi
  int *v4; // eax
  void *v5; // eax
  _RTL_CRITICAL_SECTION **v6; // edi
  StringFeedbackEngineExternal *v7; // eax
  int *v8; // esi
  int v9; // eax
  _RTL_CRITICAL_SECTION *v11; // [esp-4h] [ebp-70h]
  _RTL_CRITICAL_SECTION *v12; // [esp-4h] [ebp-70h]
  unsigned int v13; // [esp+0h] [ebp-6Ch]
  const char *v14; // [esp+4h] [ebp-68h]
  int v15; // [esp+8h] [ebp-64h]
  _DWORD v16[4]; // [esp+10h] [ebp-5Ch] BYREF
  char v17; // [esp+20h] [ebp-4Ch]
  StringFeedbackEngineExternal *v18; // [esp+28h] [ebp-44h]
  int v19; // [esp+2Ch] [ebp-40h]
  int v20; // [esp+30h] [ebp-3Ch]
  int v21; // [esp+34h] [ebp-38h]
  _BYTE v22[8]; // [esp+38h] [ebp-34h] BYREF
  char *v23; // [esp+40h] [ebp-2Ch]
  char v24; // [esp+44h] [ebp-28h]
  int v25; // [esp+48h] [ebp-24h] BYREF
  int v26; // [esp+4Ch] [ebp-20h]
  int v27; // [esp+50h] [ebp-1Ch] BYREF
  struct ICaptureProcessedEventHandler *v28; // [esp+54h] [ebp-18h] BYREF
  StringFeedbackEngineExternal *v29; // [esp+58h] [ebp-14h]
  int v30[3]; // [esp+5Ch] [ebp-10h] BYREF
  int v31; // [esp+68h] [ebp-4h]
  void *retaddr; // [esp+70h] [ebp+4h]

  v29 = this;
  v28 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v28);
  v31 = 0;
  v3 = *((_DWORD *)this + 1);
  v30[0] = (int)a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v30);
  LOBYTE(v31) = 1;
  v4 = wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,_lambda_1fac4e626960d899a0171c70fa72244f_>(
         &v27,
         (int)v30);
  LOBYTE(v31) = 2;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v3 + 44))(
                 *(_DWORD *)(*(_DWORD *)v3 + 44),
                 v3,
                 *v4,
                 &v25);
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      v5,
      v13,
      v14,
      v15);
    JUMPOUT(0x10267655);
  }
  Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(&v27);
  _lambda_1fac4e626960d899a0171c70fa72244f_::~_lambda_1fac4e626960d899a0171c70fa72244f_((_lambda_1fac4e626960d899a0171c70fa72244f_ *)v30);
  v20 = v25;
  v18 = v29;
  v21 = v26;
  v16[0] = v29;
  v16[1] = v19;
  v16[2] = v25;
  v16[3] = v26;
  v17 = 1;
  v6 = (_RTL_CRITICAL_SECTION **)((char *)v29 + 8);
  LOBYTE(v31) = 3;
  v11 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)v29 + 2);
  v23 = (char *)v29 + 8;
  EnterCriticalSection(v11);
  v24 = 1;
  v7 = v29;
  LOBYTE(v31) = 4;
  v8 = (int *)((char *)v29 + 44);
  ++*((_DWORD *)v29 + 11);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
    (int **)v7 + 3,
    (int)v22,
    v8,
    &v25);
  v9 = *v8;
  LOBYTE(v31) = 3;
  v12 = *v6;
  v17 = 0;
  v27 = v9;
  LeaveCriticalSection(v12);
  wil::details::lambda_call<_lambda_0229acc0ab8e205b6965d16edd858fed_>::~lambda_call<_lambda_0229acc0ab8e205b6965d16edd858fed_>((char *)v16);
  v31 = -1;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct ICaptureProcessedEventHandler *))(*(_DWORD *)a2 + 8))(
      *(_DWORD *)(*(_DWORD *)a2 + 8),
      a2);
  return v27;
}
