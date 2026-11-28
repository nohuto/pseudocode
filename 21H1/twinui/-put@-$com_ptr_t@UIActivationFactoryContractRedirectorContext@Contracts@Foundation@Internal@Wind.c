/*
 * XREFs of ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B
 * Callers:
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE@Z @ 0x1010BBE0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE.c)
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAW4AssignedAccessType@245@@Z @ 0x101C8235 (-ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA.c)
 *     ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAPAUIAssignedAccessProfile@245@@Z @ 0x101C8603 (-GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@@Z @ 0x101ECFB0 (-PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@.c)
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING.c)
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z @ 0x10320C30 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF656 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGP.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF737 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJP.c)
 *     ?RunTaskSchedulerTask@@YGJPBG@Z @ 0x10407D73 (-RunTaskSchedulerTask@@YGJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(
        int *this)
{
  int v2; // ecx

  v2 = *this;
  *this = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return this;
}
