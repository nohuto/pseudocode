/*
 * XREFs of _lambda_8d444793675bc85bc0b04064027ae0d1_::operator() @ 0x1013C9EF
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1___::Run @ 0x1013CB40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1025B7B4 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void *__thiscall lambda_8d444793675bc85bc0b04064027ae0d1_::operator()(char *this)
{
  void *WindowService; // esi
  int *v3; // eax
  void *v4; // eax
  int v5; // edx
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-48h]
  const char *v9; // [esp+4h] [ebp-44h]
  int v10; // [esp+8h] [ebp-40h]
  _BYTE v11[36]; // [esp+10h] [ebp-38h] BYREF
  int v12; // [esp+34h] [ebp-14h] BYREF
  int v13[3]; // [esp+38h] [ebp-10h] BYREF
  int v14; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 20),
    (wil::details::StoredCallContextInfo *)v11);
  v14 = 0;
  WindowService = (void *)*((_DWORD *)this + 2);
  if ( (int)WindowService >= 0 )
  {
    v12 = 0;
    LOBYTE(v14) = 1;
    if ( *((_DWORD *)this + 4) )
    {
      v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v12);
      v4 = (void *)CMarshaledInterface::_Unmarshal(
                     (CMarshaledInterface::CMarshalStream **)this + 4,
                     &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                     (void **)v3,
                     1);
      WindowService = v4;
      if ( (int)v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          195,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
          v4,
          v8,
          v9,
          v10);
LABEL_13:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        goto LABEL_14;
      }
    }
    v13[0] = 0;
    LOBYTE(v14) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    WindowService = (void *)CoreQueryWindowService(
                              *(_DWORD *)this,
                              &_GUID_db37659c_5741_4985_a443_dda995e92f5f,
                              &_GUID_c1635471_1417_4750_811f_a6122953c5a3,
                              v13);
    if ( (int)WindowService >= 0 )
    {
      WindowService = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int))(*(_DWORD *)v13[0] + 24))(
                                *(_DWORD *)(*(_DWORD *)v13[0] + 24),
                                v13[0],
                                *((_DWORD *)this + 1),
                                *((_DWORD *)this + 3),
                                v12);
      if ( (int)WindowService >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
        WindowService = 0;
        goto LABEL_12;
      }
      v5 = 200;
    }
    else
    {
      v5 = 199;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      WindowService,
      v8,
      v9,
      v10);
LABEL_12:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    189,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    *((void **)this + 2),
    v8,
    v9,
    v10);
LABEL_14:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return WindowService;
}
