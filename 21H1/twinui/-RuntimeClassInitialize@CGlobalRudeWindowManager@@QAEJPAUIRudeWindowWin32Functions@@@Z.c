/*
 * XREFs of ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z @ 0x101039DF
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCGlobalRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x101045D9 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QAEAAV01@$$QAV01@@Z @ 0x10101C65 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UAGJKABU_GUID@@PAPAX@Z @ 0x10103AC0 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ @ 0x10103BCC (-InternalRelease@-$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$make_shared@Vsrwlock@wil@@@std@@YG?AV?$shared_ptr@Vsrwlock@wil@@@0@XZ @ 0x10103CC9 (--$make_shared@Vsrwlock@wil@@@std@@YG-AV-$shared_ptr@Vsrwlock@wil@@@0@XZ.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

void *__thiscall CGlobalRudeWindowManager::RuntimeClassInitialize(
        CGlobalRudeWindowManager *this,
        struct IRudeWindowWin32Functions *a2)
{
  RudeWindowWin32Functions **v3; // esi
  int *v4; // eax
  RudeWindowWin32Functions *v5; // esi
  int (__stdcall *v6)(RudeWindowWin32Functions *__hidden, unsigned int, const struct _GUID *, void **); // edi
  int v7; // eax
  void *v8; // esi
  int v10; // edx
  unsigned int v11; // [esp-Ch] [ebp-6Ch]
  unsigned int v12; // [esp+0h] [ebp-60h]
  const char *v13; // [esp+4h] [ebp-5Ch]
  int v14; // [esp+8h] [ebp-58h]
  _BYTE v15[4]; // [esp+10h] [ebp-50h] BYREF
  std::_Ref_count_base *v16; // [esp+14h] [ebp-4Ch]
  void *v17; // [esp+18h] [ebp-48h] BYREF
  GUID v18; // [esp+1Ch] [ebp-44h] BYREF
  int v19; // [esp+2Ch] [ebp-34h]
  int v20; // [esp+30h] [ebp-30h]
  GUID v21; // [esp+34h] [ebp-2Ch]
  void *v22; // [esp+44h] [ebp-1Ch]
  int v23; // [esp+48h] [ebp-18h]
  int v24; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v3 = (RudeWindowWin32Functions **)((char *)this + 468);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(a2);
  v24 = 0;
  v4 = (int *)std::make_shared<wil::srwlock>(v15);
  std::shared_ptr<wil::srwlock>::operator=((_DWORD *)this + 115, v4);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v17 = 0;
  v24 = 2;
  v5 = *v3;
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease(&v17);
  v6 = *(int (__stdcall **)(RudeWindowWin32Functions *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v5 + 44);
  v11 = *((_DWORD *)this + 98);
  if ( v6 == RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance )
    v7 = RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance(
           v5,
           v11,
           &_GUID_a240bbbd_d294_480c_8d38_3786056363f1,
           &v17);
  else
    v7 = ((int (__thiscall *)(int (__stdcall *)(RudeWindowWin32Functions *__hidden, unsigned int, const struct _GUID *, void **), RudeWindowWin32Functions *, unsigned int, GUID *, void **))v6)(
           v6,
           v5,
           v11,
           &_GUID_a240bbbd_d294_480c_8d38_3786056363f1,
           &v17);
  v8 = (void *)v7;
  if ( v7 < 0 )
  {
    v10 = 141;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v8,
      v12,
      v13,
      v14);
    goto LABEL_7;
  }
  v18 = IID_IGlobalRudeWindowManager;
  v19 = 0;
  v20 = 0;
  v21 = IID_IGlobalRudeWindowNotificationService;
  v22 = v17;
  v23 = 0;
  v8 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (CGlobalRudeWindowManager *)((char *)this + 12),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v18,
                 2u);
  if ( (int)v8 < 0 )
  {
    v10 = 148;
    goto LABEL_11;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease(&v17);
  return v8;
}
