/*
 * XREFs of ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z @ 0x100B97E0 (-QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z.c)
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAPAUIPropertySet@Collections@Foundation@6@@Z @ 0x100CF064 (-_GetPropertySetForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CCC7 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CEB0 (-OnViewUncloaking@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253787 (-ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3 (ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___.c)
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A8E3 (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPr.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AAEJUtagRECT@@@Z @ 0x10290D3C (-SendDeviceSize@CInputDialExperienceManager@@AAEJUtagRECT@@@Z.c)
 *     ?SendFontFilePath@CInputDialExperienceManager@@AAEJPBG@Z @ 0x10290E86 (-SendFontFilePath@CInputDialExperienceManager@@AAEJPBG@Z.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z @ 0x10291045 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1029144C (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AAEJUtagPOINT@@@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z @ 0x1029157C (-SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x102D14A1 (-_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV-$funct.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffer@Streams@Storage@Windows@@@Z @ 0x10315105 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffe.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x103FD034 (-DoScreenclipLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __usercall Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-14h]
  _DWORD **v7; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = RoActivateInstance(a2, &v7);
  if ( v4 >= 0 )
  {
    HIDWORD(v6) = a3;
    LODWORD(v6) = 16;
    if ( !memcmp(&_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v6) )
    {
      *a1 = v7;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
             **v7,
             v7,
             &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             a1);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
    }
  }
  return v4;
}
