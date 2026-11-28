/*
 * XREFs of ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UAGJPBG0W4ACTIVATEOPTIONSINTERNAL@@KPAK@Z @ 0x100B1600 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UAGJPBG0W4ACTIVATEOPTIONSINTERNA.c)
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ @ 0x10107DE0 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ.c)
 *     _lambda_4229e29e5deef62b4f3c77e103f6aea2_::operator() @ 0x10138A08 (_lambda_4229e29e5deef62b4f3c77e103f6aea2_--operator().c)
 *     std::_Func_impl_std::_Callable_obj__lambda_969a87895084ae9cb9b65b92712c30ba__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1013B3D0 (std--_Func_impl_std--_Callable_obj__lambda_969a87895084ae9cb9b65b92712c30ba__0__std-_ea_1013B3D0.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72e3622285fb04d300e2b94fdd345ac___::Run @ 0x10145490 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c72e3622285fb04d300e2b94fdd345ac___--Run.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x1025167F (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c617e6df33dd9e28584510a9aad806eb___::Run @ 0x102E45A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c617e6df33dd9e28584510a9aad806eb___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YGJPBG@Z @ 0x10352CC0 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x100B10D6 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 */

HRESULT __fastcall ActivateApplicationForLaunch(int a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  HRESULT v7; // edi
  int v10; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  if ( a6 )
    *a6 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v7 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0, 1u, &_GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv);
  if ( v7 >= 0 )
  {
    v10 = 0;
    v7 = _ActivateApplicationForLaunchHelperWithWindowFactory(ppv, a1, a2, a3, a4, a5, 0, &v10);
    if ( v7 >= 0 )
    {
      if ( a6 )
        *a6 = v10;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
