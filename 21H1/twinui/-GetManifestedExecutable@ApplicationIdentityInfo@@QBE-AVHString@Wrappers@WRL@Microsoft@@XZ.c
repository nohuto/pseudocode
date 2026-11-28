/*
 * XREFs of ?GetManifestedExecutable@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E2E88
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x101E331B (-GetProcessPath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101E1FFB (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101E2D1C (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@GetManifestedExecutable@DesktopAppXProvider@@QAEXXZ @ 0x101E411E (-StartActivity@GetManifestedExecutable@DesktopAppXProvider@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101E426A (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101E4D7F (-reset@-$shared_object@V-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param_ea_101E4D7F.c)
 */

HSTRING *__thiscall ApplicationIdentityInfo::GetManifestedExecutable(_DWORD *this, HSTRING *a2)
{
  int v2; // esi
  int ActivationFactory; // eax
  void *v4; // ecx
  int v5; // edi
  int v6; // eax
  int v7; // esi
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // esi
  int v12; // eax
  struct DesktopAppXProvider *v13; // eax
  wil::details::in1diag3 *v15; // [esp-4h] [ebp-130h]
  int v16; // [esp+0h] [ebp-12Ch]
  int *v17; // [esp+0h] [ebp-12Ch]
  unsigned int v18; // [esp+4h] [ebp-128h]
  const char *v19; // [esp+8h] [ebp-124h]
  int v20; // [esp+Ch] [ebp-120h]
  int v22; // [esp+20h] [ebp-10Ch] BYREF
  int v23; // [esp+24h] [ebp-108h] BYREF
  int v24; // [esp+28h] [ebp-104h] BYREF
  int v25; // [esp+2Ch] [ebp-100h] BYREF
  void **v26; // [esp+30h] [ebp-FCh] BYREF
  _BYTE v27[12]; // [esp+34h] [ebp-F8h] BYREF
  int v28; // [esp+40h] [ebp-ECh]
  int v29; // [esp+4Ch] [ebp-E0h]
  GUID ActivityId; // [esp+54h] [ebp-D8h] BYREF
  _BYTE v31[104]; // [esp+74h] [ebp-B8h] BYREF
  volatile signed __int32 *v32; // [esp+DCh] [ebp-50h] BYREF
  _BYTE v33[4]; // [esp+E8h] [ebp-44h] BYREF
  HSTRING_HEADER v34; // [esp+ECh] [ebp-40h] BYREF
  int v35; // [esp+100h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+104h] [ebp-28h] BYREF
  int v37; // [esp+118h] [ebp-14h]
  int v38; // [esp+128h] [ebp-4h]
  void *retaddr; // [esp+130h] [ebp+4h]

  v38 = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v26,
    (int)"GetManifestedExecutable",
    v16);
  v26 = &DesktopAppXProvider::GetManifestedExecutable::`vftable';
  DesktopAppXProvider::GetManifestedExecutable::StartActivity((DesktopAppXProvider::GetManifestedExecutable *)&v26);
  v38 = 3;
  v22 = 0;
  v23 = 0;
  v37 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  LOBYTE(v38) = 4;
  v2 = v37;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  ActivationFactory = RoGetActivationFactory(v2, &_GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v22);
  v4 = retaddr;
  if ( ActivationFactory >= 0 )
    goto LABEL_4;
  v17 = (int *)ActivationFactory;
  v15 = (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp";
  while ( 1 )
  {
    wil::details::in1diag3::_Throw_Hr(v4, v15, v17, v18, v19, v20);
LABEL_4:
    LOBYTE(v38) = 3;
    v37 = 0;
    v5 = v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v17 = &v23;
    v15 = (wil::details::in1diag3 *)this[15];
    v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 88))(*(_DWORD *)(*(_DWORD *)v5 + 88), v5);
    v4 = retaddr;
    if ( v6 >= 0 )
    {
      v24 = 0;
      v25 = 0;
      LOBYTE(v38) = 6;
      v35 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v34,
        L"Windows.Internal.StateRepository.Application",
        0x2Du,
        0x2Cu);
      LOBYTE(v38) = 7;
      v7 = v35;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      v8 = RoGetActivationFactory(v7, &_GUID_d81e96f1_a89c_417e_9335_59531026309d, &v24);
      v4 = retaddr;
      if ( v8 >= 0 )
      {
        LOBYTE(v38) = 6;
        v35 = 0;
        v9 = v24;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
        v10 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, int *))(*(_DWORD *)v9 + 52))(
                *(_DWORD *)(*(_DWORD *)v9 + 52),
                v9,
                v23,
                this[13],
                &v25);
        v4 = retaddr;
        if ( v10 >= 0 )
        {
          *a2 = 0;
          v11 = v25;
          WindowsDeleteString(*a2);
          *a2 = 0;
          v12 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v11 + 300))(
                  *(_DWORD *)(*(_DWORD *)v11 + 300),
                  v11,
                  a2);
          v4 = retaddr;
          if ( v12 >= 0 )
            break;
        }
      }
    }
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(retaddr);
  LOBYTE(v38) = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  LOBYTE(v38) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  LOBYTE(v38) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  LOBYTE(v38) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  LOBYTE(v38) = 0;
  v26 = &DesktopAppXProvider::GetManifestedExecutable::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
  v38 = 8;
  wil::details::shared_object<wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v33);
  LOBYTE(v38) = 10;
  wil::details::shared_buffer::reset(&v32);
  LOBYTE(v38) = 9;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v31);
  if ( v29 == 1 )
  {
    v29 = 2;
    v13 = DesktopAppXProvider::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
  }
  v29 = 3;
  LOBYTE(v38) = 8;
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  return a2;
}
