/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z @ 0x100E8EE5
 * Callers:
 *     _lambda_13cdf73b4f8aea94d6a7273e4cc270f4_::_lambda_invoker_stdcall_ @ 0x100D9160 (_lambda_13cdf73b4f8aea94d6a7273e4cc270f4_--_lambda_invoker_stdcall_.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z @ 0x10123E5E (-PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z.c)
 *     _lambda_6c79fdfe6f24247264d258b993b1a072_::_lambda_invoker_stdcall_ @ 0x10241700 (_lambda_6c79fdfe6f24247264d258b993b1a072_--_lambda_invoker_stdcall_.c)
 *     ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@J@Z @ 0x1024CB10 (-OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperienc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?PostMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z @ 0x100A5920 (-PostMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__userpurge ExperienceManagerUtils::PostToUIThread@<eax>(
        unsigned int a1@<edx>,
        ExperienceManagerUtils *this,
        struct IUnknown *a3,
        void *a4,
        unsigned int a5,
        int a6)
{
  void *v7; // eax
  void *v8; // esi
  LPVOID v9; // edi
  int (*v10)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned int, int); // esi
  int v11; // eax
  int v13; // edx
  unsigned int v14; // [esp+0h] [ebp-24h]
  const char *v15; // [esp+4h] [ebp-20h]
  int v16; // [esp+8h] [ebp-1Ch]
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  CImmersiveWindowMessageService *v18[3]; // [esp+14h] [ebp-10h] BYREF
  int v19; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  ppv = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v7 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      248,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v7,
      v14,
      v15,
      v16);
    goto LABEL_8;
  }
  v18[0] = 0;
  LOBYTE(v19) = 1;
  v9 = ppv;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v18);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, CImmersiveWindowMessageService **))(*(_DWORD *)v9 + 12))(
                 *(_DWORD *)(*(_DWORD *)v9 + 12),
                 v9,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 v18);
  if ( (int)v8 < 0 )
  {
    v13 = 252;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v8,
      v14,
      v15,
      v16);
    goto LABEL_7;
  }
  v10 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned int, int))(*(_DWORD *)v18[0] + 24);
  if ( v10 == CImmersiveWindowMessageService::PostMessageW )
    v11 = CImmersiveWindowMessageService::PostMessageW(v18[0], (unsigned int)this, a1, (int)a3);
  else
    v11 = ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, ExperienceManagerUtils *, unsigned int, struct IUnknown *))v10)(
            *(_DWORD *)(*(_DWORD *)v18[0] + 24),
            v18[0],
            this,
            a1,
            a3);
  v8 = (void *)v11;
  if ( v11 < 0 )
  {
    v13 = 253;
    goto LABEL_13;
  }
  v8 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v18);
LABEL_8:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v8;
}
