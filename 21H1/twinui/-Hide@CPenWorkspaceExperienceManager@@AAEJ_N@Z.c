/*
 * XREFs of ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102507F0 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MON.c)
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AAEX_NK@Z @ 0x10250EA4 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AAEX_NK@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?NotifyNotesAppClosing@CPenWorkspaceExperienceManager@@EAGJXZ @ 0x10251FC0 (-NotifyNotesAppClosing@CPenWorkspaceExperienceManager@@EAGJXZ.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::Hide(CPenWorkspaceExperienceManager *this, bool a2)
{
  _DWORD *v3; // eax
  int v4; // esi
  void *v5; // eax
  void *v6; // esi
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  const unsigned __int16 *v12; // [esp+0h] [ebp-9Ch]
  unsigned __int16 *v13; // [esp+0h] [ebp-9Ch]
  char *v14; // [esp+4h] [ebp-98h]
  char *v15; // [esp+4h] [ebp-98h]
  struct Windows::Foundation::Collections::IPropertySet *v16; // [esp+8h] [ebp-94h]
  HSTRING v17; // [esp+18h] [ebp-84h] BYREF
  const unsigned __int16 *v18; // [esp+1Ch] [ebp-80h] BYREF
  HSTRING_HEADER v19; // [esp+20h] [ebp-7Ch] BYREF
  int v20; // [esp+34h] [ebp-68h]
  HSTRING_HEADER hstringHeader; // [esp+38h] [ebp-64h] BYREF
  int v22; // [esp+4Ch] [ebp-50h]
  HSTRING_HEADER v23; // [esp+50h] [ebp-4Ch] BYREF
  HSTRING string; // [esp+64h] [ebp-38h]
  _BYTE v25[48]; // [esp+68h] [ebp-34h] BYREF
  int v26; // [esp+98h] [ebp-4h]
  int retaddr; // [esp+A0h] [ebp+4h]

  if ( *((_DWORD *)this + 23) )
  {
    v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
    if ( *v3 > 5u )
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v3,
        (unsigned __int8 *)dword_10055340,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    v26 = 1;
    v17 = 0;
    v22 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v4 = v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v17, v4, 0);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1581,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5,
        (unsigned int)v12,
        v14,
        (int)v16);
LABEL_14:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      v26 = -1;
      CPenWorkspaceExperienceManager::DestroyExperienceView(this);
      return v6;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v23,
      (PCWSTR *)off_10024D8C,
      v18,
      v12,
      (unsigned __int16 **)v14);
    v18 = (const unsigned __int16 *)v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
    LOBYTE(v26) = 3;
    v6 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
                   string,
                   v7,
                   1);
    if ( (int)v6 < 0 )
    {
      v8 = 1584;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6,
        (unsigned int)v13,
        v15,
        (int)v16);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
      string = 0;
      goto LABEL_14;
    }
    if ( a2 )
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &v19,
             (PCWSTR *)off_10024D84,
             v18,
             v13,
             (unsigned __int16 **)v15);
      LOBYTE(v26) = 4;
      v6 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                     (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
                     *(HSTRING *)(v9 + 20),
                     v10,
                     1);
      LOBYTE(v26) = 3;
      v20 = 0;
      if ( (int)v6 < 0 )
      {
        v8 = 1587;
        goto LABEL_13;
      }
    }
    v6 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                   *((ExperienceManagerUtils **)this + 21),
                   *((HSTRING *)this + 22),
                   string,
                   v17,
                   0,
                   (HSTRING)v13,
                   (struct Windows::Foundation::Collections::IPropertySet *)v15,
                   v16);
    if ( (int)v6 < 0 )
    {
      v8 = 1589;
      goto LABEL_13;
    }
    *((_DWORD *)this + 106) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    string = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  }
  return 0;
}
