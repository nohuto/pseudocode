/*
 * XREFs of ?get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z @ 0x103D8F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1019D87D (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$_ea_1019D87D.c)
 *     ?lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1019EC6C (-lock_shared@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWL.c)
 */

void *__stdcall CActivatedEventArgsBase::get_User(RTL_SRWLOCK *this, struct Windows::System::IUser **a2)
{
  unsigned int Ptr; // ebx
  unsigned int v3; // esi
  void *result; // eax
  int v5; // esi
  void *ActivationFactory; // eax
  void *v7; // esi
  int v8; // edx
  unsigned int v9; // [esp+10h] [ebp-38h]
  const char *v10; // [esp+14h] [ebp-34h]
  int v11; // [esp+18h] [ebp-30h]
  int v12; // [esp+1Ch] [ebp-2Ch] BYREF
  _DWORD **v13; // [esp+20h] [ebp-28h] BYREF
  int v14; // [esp+24h] [ebp-24h] BYREF
  PVOID v15; // [esp+28h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v17; // [esp+40h] [ebp-8h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  wil::srwlock::lock_shared(this + 18, &v14);
  Ptr = (unsigned int)this[15].Ptr;
  v15 = this[16].Ptr;
  v3 = (unsigned int)v15;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  result = (void *)(v3 | Ptr);
  *a2 = 0;
  if ( v3 | Ptr )
  {
    v13 = 0;
    v17 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.UserManager",
      0x24u,
      0x23u);
    v5 = v17;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v13);
    v7 = ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        376,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        ActivationFactory,
        v9,
        v10,
        v11);
LABEL_11:
      v17 = 0;
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&v13);
      return v7;
    }
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v13)(
                   **v13,
                   v13,
                   &_GUID_100eb64b_b24c_4c38_8964_720d926d05a4,
                   &v12);
    if ( (int)v7 >= 0 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, PVOID, struct Windows::System::IUser **))(*(_DWORD *)v12 + 80))(
                     *(_DWORD *)(*(_DWORD *)v12 + 80),
                     v12,
                     Ptr,
                     v15,
                     a2);
      if ( (int)v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_10;
      }
      v8 = 381;
    }
    else
    {
      v8 = 379;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v7,
      v9,
      v10,
      v11);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v12);
    goto LABEL_11;
  }
  return result;
}
