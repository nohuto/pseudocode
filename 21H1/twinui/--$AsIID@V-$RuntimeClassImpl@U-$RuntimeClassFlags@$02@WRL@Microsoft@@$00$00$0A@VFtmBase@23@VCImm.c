/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@123@ABU_GUID@@PAPAX@Z @ 0x100FB2B8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1011A2C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100BDD80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAsyncAction@Foundation@Windows@@V?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@6@@Details@WRL@Microsoft@@UAGKXZ @ 0x10119F10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAsyncAction@Found.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1011F34C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAssignedAccessControl.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int CanCastTo; // edi
  _DWORD *v5; // ecx
  _DWORD *v6; // edx
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  _DWORD *v9; // ecx
  _DWORD *v10; // ecx
  _DWORD *v11; // ecx
  int v12; // ebx
  _DWORD *v13; // ecx
  void (__thiscall *v15)(_DWORD, int); // esi

  CanCastTo = 0;
  *a3 = 0;
  if ( !InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( !InlineIsEqualGUID(v7, v6) )
    {
      a1 += 4;
      if ( !InlineIsEqualGUID(v8, &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        if ( InlineIsEqualGUID(v9, &_GUID_00000003_0000_0000_c000_000000000046) )
        {
          *a3 = a1;
          goto LABEL_13;
        }
        a1 += 16;
        if ( !InlineIsEqualGUID(v10, &_GUID_00000038_0000_0000_c000_000000000046) )
        {
          v12 = a1 + 4;
          if ( InlineIsEqualGUID(v11, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
          {
            *a3 = v12;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                          (char *)(v12 + 20),
                          v13,
                          a3,
                          (int)v13);
            if ( CanCastTo == -2147467262 )
              CanCastTo = -2147467262;
            v13 = a2;
          }
          if ( CanCastTo == -2147467262 )
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::CanCastTo(
                          v12 + 52,
                          v13,
                          a3,
                          v13);
LABEL_13:
          if ( CanCastTo < 0 )
            return CanCastTo;
LABEL_14:
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
          return CanCastTo;
        }
      }
    }
    *a3 = a1;
    goto LABEL_14;
  }
  *a3 = a1;
  v15 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4);
  if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IAsyncAction,Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::AddRef )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IAsyncAction,Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::AddRef(a1);
  else
    v15(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
