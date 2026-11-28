/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C22BE
 * Callers:
 *     ?QueryInterface@CShellExperienceDispatcher@@UAGJABU_GUID@@PAPAX@Z @ 0x100C35E0 (-QueryInterface@CShellExperienceDispatcher@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@UIShellExperienceNotification@@UIClosable@9Windows@@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1019DF85 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBas.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@UIShellExperienceNotification@@UIClosable@Foundation@8@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C45F4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIShellExperienceDispat.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo@<eax>(
        int a1@<ecx>,
        const struct _GUID *a2@<ebx>,
        const struct _GUID *a3@<edi>,
        const struct _GUID *a4@<esi>,
        _DWORD *a5,
        _DWORD *a6,
        int a7)
{
  _DWORD *v8; // ecx
  int v9; // edi
  _DWORD *v10; // esi
  int result; // eax
  int v12; // edi
  int v13; // ecx
  const struct _GUID *v14; // [esp-8h] [ebp-8h]

  v8 = a5;
  if ( *a5 == 56
    && a5[1] == *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2
    && a5[2] == *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4
    && a5[3] == *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    *a6 = a1;
    return 0;
  }
  else
  {
    v14 = a3;
    v9 = a1 + 4;
    if ( *a5 == -62389853
      && a5[1] == *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && a5[2] == *(_DWORD *)_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && a5[3] == *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      v10 = a6;
      result = 0;
      *a6 = v9;
    }
    else if ( *a5 == -428157847
           && a5[1] == *(_DWORD *)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
           && a5[2] == *(_DWORD *)_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
           && a5[3] == *(_DWORD *)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      v10 = a6;
      result = 0;
      *a6 = a1 + 24;
    }
    else
    {
      v10 = a6;
      if ( InlineIsEqualGUID(a2, v14) )
      {
        *a6 = v9 + 24;
        result = 0;
      }
      else
      {
        result = -2147467262;
      }
    }
    if ( result == -2147467262 )
    {
      v12 = v9 + 52;
      if ( *v8 == -711343085
        && v8[1] == *(_DWORD *)&_GUID_d599c413_e76f_5f6a_9087_21e6cb563ed9.Data2
        && v8[2] == *(_DWORD *)_GUID_d599c413_e76f_5f6a_9087_21e6cb563ed9.Data4
        && v8[3] == *(_DWORD *)&_GUID_d599c413_e76f_5f6a_9087_21e6cb563ed9.Data4[4]
        || (v12 += 4, InlineIsEqualGUID(v14, a4)) )
      {
        *v10 = v12;
        return 0;
      }
      else
      {
        return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
                 v13,
                 v10,
                 v13);
      }
    }
  }
  return result;
}
