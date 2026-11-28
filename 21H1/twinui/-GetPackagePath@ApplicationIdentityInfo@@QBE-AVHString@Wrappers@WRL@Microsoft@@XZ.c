/*
 * XREFs of ?GetPackagePath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E3175
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x101E331B (-GetProcessPath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?0$0CJ@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0CJ@$$CBG@Z @ 0x101AF8AA (--$-0$0CJ@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0CJ@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AF957 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$get_token_information@U_TOKEN_USER@@@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1E85 (--$get_token_information@U_TOKEN_USER@@@wil@@YG-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U.c)
 */

_DWORD *__thiscall ApplicationIdentityInfo::GetPackagePath(_DWORD *this, _DWORD *a2)
{
  int v2; // esi
  void *ActivationFactory; // eax
  void *v4; // ecx
  int *v5; // edi
  int v6; // esi
  DWORD LengthSid; // eax
  HSTRING_HEADER *v8; // eax
  int v9; // edi
  PSID *v10; // ecx
  PSID v12; // [esp-8h] [ebp-74h]
  unsigned int v13; // [esp+0h] [ebp-6Ch]
  const char *v14; // [esp+4h] [ebp-68h]
  int v15; // [esp+8h] [ebp-64h]
  PSID *v17; // [esp+1Ch] [ebp-50h] BYREF
  int v18; // [esp+20h] [ebp-4Ch] BYREF
  int *v19; // [esp+24h] [ebp-48h] BYREF
  int v20; // [esp+28h] [ebp-44h] BYREF
  HSTRING_HEADER v21; // [esp+2Ch] [ebp-40h] BYREF
  int v22; // [esp+40h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+44h] [ebp-28h] BYREF
  int v24; // [esp+58h] [ebp-14h]
  int v25; // [esp+68h] [ebp-4h]
  void *retaddr; // [esp+70h] [ebp+4h]

  v19 = 0;
  v25 = 1;
  v24 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.User",
    0x26u,
    0x25u);
  LOBYTE(v25) = 2;
  v2 = v24;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_84103ccb_2fd7_4d6c_962e_5d8582b4c720, &v19);
  v4 = retaddr;
  if ( (int)ActivationFactory < 0 )
    goto LABEL_8;
  LOBYTE(v25) = 1;
  v24 = 0;
  wil::get_token_information<_TOKEN_USER>(&v17);
  v20 = 0;
  LOBYTE(v25) = 4;
  v5 = v19;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  v6 = *v5;
  v12 = *v17;
  LengthSid = GetLengthSid(*v17);
  ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int *, DWORD, PSID, int *))(v6 + 72))(
                                *(_DWORD *)(v6 + 72),
                                v5,
                                LengthSid,
                                v12,
                                &v20);
  v4 = retaddr;
  if ( (int)ActivationFactory < 0 )
    goto LABEL_8;
  v18 = 0;
  LOBYTE(v25) = 5;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, L"Windows.Internal.StateRepository.Package");
  LOBYTE(v25) = 6;
  ActivationFactory = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                                v8[1].Reserved.Reserved1,
                                &v18);
  v4 = retaddr;
  if ( (int)ActivationFactory < 0 )
    goto LABEL_8;
  LOBYTE(v25) = 5;
  v22 = 0;
  *a2 = 0;
  v9 = v18;
  WindowsDeleteString(0);
  *a2 = 0;
  ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD *))(*(_DWORD *)v9 + 364))(
                                *(_DWORD *)(*(_DWORD *)v9 + 364),
                                v9,
                                v20,
                                this[14],
                                a2);
  v4 = retaddr;
  if ( (int)ActivationFactory < 0 )
  {
LABEL_8:
    wil::details::in1diag3::_Throw_Hr(
      v4,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      ActivationFactory,
      v13,
      v14,
      v15);
    __debugbreak();
  }
  LOBYTE(v25) = 4;
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v18);
  LOBYTE(v25) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  LOBYTE(v25) = 1;
  v10 = v17;
  v17 = 0;
  if ( v10 )
    operator delete(v10);
  LOBYTE(v25) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  return a2;
}
