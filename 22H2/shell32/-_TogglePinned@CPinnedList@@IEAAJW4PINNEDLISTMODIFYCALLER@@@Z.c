/*
 * XREFs of ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x18049AEF8
 * Callers:
 *     ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180496E70 (-Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180496F10 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180121E60 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinManagerInterop@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinManagerInterop@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180133DF0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinManagerInterop@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTP@@@details@wil@@QEAA_NXZ @ 0x180135D24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W32PTP@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::_TogglePinned(__int64 a1, unsigned int a2)
{
  __int64 *ppv; // rax
  HRESULT Instance; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rdi
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    v9 = a1 + 24;
    v10 = 0LL;
    v11 = *(_QWORD *)(a1 + 96);
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 128LL))(
                           v9,
                           v11,
                           v10,
                           a2);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTP>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_W32PTP>::GetImpl'::`2'::impl) )
  {
    v9 = a1 + 24;
    v10 = *(_QWORD *)(a1 + 96);
    v11 = 0LL;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 128LL))(
                           v9,
                           v11,
                           v10,
                           a2);
  }
  v14 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinManagerInterop>>(&v14);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL);
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinManagerInterop>>(&v13);
    Instance = v7(v6, &SID_PinManager, &GUID_d75f625f_6df9_4874_970d_17cbf846f00d, v8);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(
                   v13,
                   *(_QWORD *)(a1 + 96),
                   a2);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v13);
  }
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v14);
  return (unsigned int)Instance;
}
