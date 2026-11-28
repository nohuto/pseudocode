/*
 * XREFs of _lambda_8097ef03e22521a7ecf4635632ee8b07_::operator() @ 0x1013D0F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___::Run @ 0x1013D560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AAVWeakRef@23@@Z @ 0x100ADA53 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100CB6A0 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?LaunchCore@CSingleViewShellExperience@@AAEJABVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x1025D266 (-LaunchCore@CSingleViewShellExperience@@AAEJABVHString@Wrappers@WRL@Microsoft@@PBG@Z.c)
 */

int __thiscall lambda_8097ef03e22521a7ecf4635632ee8b07_::operator()(int this)
{
  int v2; // ebx
  const unsigned __int16 *StringRawBuffer; // eax
  int v4; // ecx
  const unsigned __int16 *v5; // edi
  int v6; // ecx
  int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-48h]
  const char *v10; // [esp+4h] [ebp-44h]
  int v11; // [esp+8h] [ebp-40h]
  _BYTE v12[36]; // [esp+10h] [ebp-38h] BYREF
  _DWORD **v13; // [esp+34h] [ebp-14h]
  struct IInspectable *v14[3]; // [esp+38h] [ebp-10h] BYREF
  int v15; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v13 = (_DWORD **)(this + 16);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 16),
    (wil::details::StoredCallContextInfo *)v12);
  v15 = 0;
  v2 = *(_DWORD *)(this + 12);
  if ( v2 >= 0 )
  {
    ExperienceManagerUtils::AsStrong<IInspectable>(v14, (Microsoft::WRL::WeakRef *)this);
    LOBYTE(v15) = 1;
    if ( v14[0] )
    {
      v2 = -2144927148;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(this + 8), 0);
      v4 = *(_DWORD *)(this + 4);
      v5 = StringRawBuffer;
      if ( !*(_DWORD *)(v4 + 124)
        || (v2 = CSingleViewShellExperience::LaunchCore(
                   (CSingleViewShellExperience *)v4,
                   (const struct Microsoft::WRL::Wrappers::HString *)(v4 + 124),
                   StringRawBuffer),
            v2 < 0) )
      {
        v6 = *(_DWORD *)(this + 4);
        if ( *(_DWORD *)(v6 + 136) )
          v2 = CSingleViewShellExperience::LaunchCore(
                 (CSingleViewShellExperience *)v6,
                 (const struct Microsoft::WRL::Wrappers::HString *)(v6 + 136),
                 v5);
        if ( v2 < 0 )
          v2 = CSingleViewShellExperience::LaunchCore(
                 *(CSingleViewShellExperience **)(this + 4),
                 (const struct Microsoft::WRL::Wrappers::HString *)(*(_DWORD *)(this + 4) + 4),
                 v5);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*(_DWORD *)(this + 4) + 64) + 52))(
        *(_DWORD *)(*(_DWORD *)(this + 4) + 64),
        *(_DWORD *)(this + 4),
        v2);
      if ( v2 < 0 )
        goto LABEL_13;
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v13,
        v7);
    }
    v2 = 0;
LABEL_13:
    LOBYTE(v15) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v14);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    287,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    *(void **)(this + 12),
    v9,
    v10,
    v11);
LABEL_14:
  v15 = -1;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12);
  return v2;
}
