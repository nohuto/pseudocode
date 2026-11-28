/*
 * XREFs of ?get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z @ 0x69CF0940
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69956B02 (-lock_shared@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWL.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69957726 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$_ea_69957726.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

void *__stdcall CActivatedEventArgsBase::get_User(RTL_SRWLOCK *this, struct Windows::System::IUser **a2)
{
  unsigned int Ptr; // ebx
  unsigned int v3; // esi
  void *result; // eax
  int v5; // esi
  void *ActivationFactory; // eax
  void *v7; // esi
  unsigned int v8; // [esp+10h] [ebp-38h]
  const char *v9; // [esp+14h] [ebp-34h]
  int v10; // [esp+18h] [ebp-30h]
  void *v11; // [esp+1Ch] [ebp-2Ch] BYREF
  void *v12; // [esp+20h] [ebp-28h] BYREF
  int v13; // [esp+24h] [ebp-24h] BYREF
  PVOID v14; // [esp+28h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v16; // [esp+40h] [ebp-8h]

  wil::srwlock::lock_shared(this + 18, &v13);
  Ptr = (unsigned int)this[15].Ptr;
  v14 = this[16].Ptr;
  v3 = (unsigned int)v14;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  result = (void *)(v3 | Ptr);
  *a2 = 0;
  if ( v3 | Ptr )
  {
    v12 = 0;
    v16 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.UserManager",
      0x24u,
      0x23u);
    v5 = v16;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v12);
    v7 = ActivationFactory;
    if ( (int)ActivationFactory >= 0 )
    {
      v11 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
      v7 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
                     **(_DWORD **)v12,
                     v12,
                     &_GUID_100eb64b_b24c_4c38_8964_720d926d05a4,
                     &v11);
      if ( (int)v7 >= 0
        && (v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, PVOID, struct Windows::System::IUser **))(*(_DWORD *)v11 + 80))(
                           *(_DWORD *)(*(_DWORD *)v11 + 80),
                           v11,
                           Ptr,
                           v14,
                           a2),
            (int)v7 >= 0) )
      {
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          v7,
          v8,
          v9,
          v10);
      }
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        ActivationFactory,
        v8,
        v9,
        v10);
    }
    v16 = 0;
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v12);
    return v7;
  }
  return result;
}
