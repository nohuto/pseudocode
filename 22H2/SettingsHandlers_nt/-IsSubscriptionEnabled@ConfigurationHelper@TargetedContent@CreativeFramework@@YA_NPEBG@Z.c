/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180113E5C
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801156D0 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180118620 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180118850 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18013051C (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180134A44 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180113454 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180116CB4 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD, _BYTE *); // rdi
  int v5; // eax
  unsigned __int16 **v6; // rdx
  wil::details::in1diag3 *v7; // rcx
  char v8; // di
  int CurrentUserSidString; // eax
  wil::details::in1diag3 *v10; // rcx
  HRESULT ClassObject; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 (__fastcall *v13)(LPVOID, _QWORD, _QWORD, GUID *, int *); // rax
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  void *v16; // rbx
  int v17; // eax
  int v19[2]; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v21[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v22[4]; // [rsp+44h] [rbp-3Ch] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v25[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(&v24, a2);
  v3 = v24;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v24 + 56LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v25, this);
  v5 = v4(v3, v25[0], v21);
  v7 = retaddr;
  if ( v5 < 0 )
    goto LABEL_17;
  v8 = v21[0] & 1;
  if ( (v21[0] & 1) == 0 )
    goto LABEL_13;
  pv = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                           v6);
  v10 = retaddr;
  if ( CurrentUserSidString < 0 )
    goto LABEL_18;
  ppv = 0LL;
  ClassObject = CoGetClassObject(
                  &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                  1u,
                  0LL,
                  &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                  &ppv);
  v12 = retaddr;
  if ( ClassObject < 0 )
  {
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x1D,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)ClassObject);
    goto LABEL_20;
  }
  *(_QWORD *)v19 = 0LL;
  v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)ppv + 24LL);
  *(_QWORD *)v19 = 0LL;
  v14 = v13(ppv, NtCurrentPeb()->SessionId, 0LL, &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b, v19);
  v15 = retaddr;
  if ( v14 < 0 )
  {
LABEL_20:
    wil::details::in1diag3::Throw_Hr(
      v15,
      (void *)0x1F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v14);
    JUMPOUT(0x180114092LL);
  }
  v16 = pv;
  v17 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _BYTE *))(**(_QWORD **)v19 + 24LL))(*(_QWORD *)v19, pv, v22);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v17);
LABEL_17:
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0x13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v5);
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x1A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)CurrentUserSidString);
    goto LABEL_19;
  }
  v8 = (v22[0] & 1) == 0;
  if ( *(_QWORD *)v19 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 16LL))(*(_QWORD *)v19);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v16 )
    CoTaskMemFree(v16);
LABEL_13:
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  return v8;
}
