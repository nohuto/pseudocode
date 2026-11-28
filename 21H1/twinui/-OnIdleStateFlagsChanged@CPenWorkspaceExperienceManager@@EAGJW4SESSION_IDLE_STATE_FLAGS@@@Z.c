/*
 * XREFs of ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_1577597931c30fb1e88903d26dcf8afc__const___ @ 0x100A8A59 (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_1577597931c30fb1e88903d26dcf8.c)
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x100A0AD0 (-SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ @ 0x1025132C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

int __stdcall CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(int a1, int a2)
{
  _DWORD *v2; // ecx
  int v3; // ecx
  char v4; // dl
  int v6; // esi
  void *v7; // eax
  int v8; // esi
  int v9; // ecx
  void *v10; // eax
  void *v11; // eax
  HSTRING v12; // [esp+0h] [ebp-64h]
  char *v13; // [esp+4h] [ebp-60h]
  struct Windows::Foundation::Collections::IPropertySet *v14; // [esp+8h] [ebp-5Ch]
  int v15; // [esp+10h] [ebp-54h]
  int v16; // [esp+14h] [ebp-50h] BYREF
  HSTRING v17; // [esp+18h] [ebp-4Ch] BYREF
  HSTRING v18; // [esp+1Ch] [ebp-48h] BYREF
  char v19; // [esp+23h] [ebp-41h]
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-40h] BYREF
  int v21; // [esp+38h] [ebp-2Ch]
  _BYTE v22[20]; // [esp+3Ch] [ebp-28h] BYREF
  HSTRING string; // [esp+50h] [ebp-14h]
  int v24; // [esp+60h] [ebp-4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
  {
    v16 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v2,
      (int)&word_100552F2,
      0,
      (int)v2,
      (int)&v16);
  }
  v3 = *(_DWORD *)(a1 + 88);
  v16 = v3;
  v4 = (a2 & 2) != 0;
  v19 = v4;
  if ( v4 == *(_BYTE *)(a1 + 296) )
    goto LABEL_7;
  if ( (a2 & 2) == 0 )
  {
    CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)(a1 - 12));
    v3 = v16;
    v4 = v19;
  }
  *(_BYTE *)(a1 + 296) = v4;
  if ( v3 != 2 )
    goto LABEL_7;
  if ( !*(_BYTE *)(a1 + 416) )
    CPenWorkspaceExperienceManager::SizeWindowForHome((CPenWorkspaceExperienceManager *)(a1 - 12));
  v18 = 0;
  v24 = 0;
  v21 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  LOBYTE(v24) = 1;
  v6 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v7 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v6, &v18);
  v8 = (int)v7;
  LOBYTE(v24) = 0;
  v21 = 0;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v7,
      (unsigned int)v12,
      v13,
      (int)v14);
LABEL_16:
    v24 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    return v8;
  }
  ((void (__thiscall *)(_BYTE *, wchar_t **))Microsoft::WRL::Wrappers::HStringReference::HStringReference)(
    v22,
    off_10024D88);
  LOBYTE(v24) = 2;
  v17 = v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
  LOBYTE(v24) = 3;
  LOBYTE(v15) = *(_BYTE *)(a1 + 296);
  v10 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(string, v9, v15);
  v8 = (int)v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v10,
      (unsigned int)v12,
      v13,
      (int)v14);
LABEL_15:
    LOBYTE(v24) = 5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    LOBYTE(v24) = 0;
    string = 0;
    goto LABEL_16;
  }
  v8 = ExperienceManagerUtils::RaiseReactivatedEvent(
         *(ExperienceManagerUtils **)(a1 + 72),
         *(HSTRING *)(a1 + 76),
         string,
         v18,
         0,
         v12,
         (struct Windows::Foundation::Collections::IPropertySet *)v13,
         v14);
  if ( v8 < 0 )
    goto LABEL_15;
  LOBYTE(v24) = 6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  string = 0;
  v24 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v3 = v16;
LABEL_7:
  if ( (a2 & 8) != 0 && v3 == 2 && CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v11 = (void *)CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 12), 1);
    if ( (int)v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v11,
        (unsigned int)v12,
        v13,
        (int)v14);
  }
  return 0;
}
