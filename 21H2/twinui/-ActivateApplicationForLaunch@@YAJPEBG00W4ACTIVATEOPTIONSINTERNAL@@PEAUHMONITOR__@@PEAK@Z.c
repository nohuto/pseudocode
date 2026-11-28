/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1800210B4
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18002B430 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180069398 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c133dcb31da49cc2831ce5bf351a83e___::Run @ 0x1800CA620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c133dcb31da49cc2831ce5bf351a83e___--Run.c)
 *     _lambda_ba0b1d74f37d32d2b91224623835afcb_::operator() @ 0x18021035C (_lambda_ba0b1d74f37d32d2b91224623835afcb_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180214288 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_b9eacd92f1a716866d0ac34f213ee72a__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18021A940 (std--_Func_impl_std--_Callable_obj__lambda_b9eacd92f1a716866d0ac34f213ee72a__0__std_ea_18021A940.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run @ 0x1802D1180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18035BB04 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180021B88 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _DWORD *a6)
{
  _DWORD *v6; // rbx
  HRESULT Instance; // edi
  LPVOID ppv[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = a6;
  if ( a6 )
    *a6 = 0;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
               ppv);
  if ( Instance >= 0 )
  {
    LODWORD(a6) = 0;
    Instance = _ActivateApplicationForLaunchHelperWithWindowFactory(ppv[0], a1, a2, a3, a4, a5, 0LL, &a6);
    if ( Instance >= 0 )
    {
      if ( v6 )
        *v6 = (_DWORD)a6;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
