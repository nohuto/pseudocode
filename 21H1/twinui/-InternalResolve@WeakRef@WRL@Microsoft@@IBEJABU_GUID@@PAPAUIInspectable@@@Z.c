/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA
 * Callers:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     _lambda_9734c1ac5e412f40012bf020255c01dd_::operator() @ 0x1012DF2F (_lambda_9734c1ac5e412f40012bf020255c01dd_--operator().c)
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UAGJPAUIServiceProvider@@@Z @ 0x10241140 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1024B7CD (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV-$Co.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CEB0 (-OnViewUncloaking@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10278065 (--$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@Q.c)
 *     ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ @ 0x103B0DE0 (-Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ.c)
 * Callees:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100A6D30 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v3; // ecx
  int (__stdcall *v5)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **); // esi

  *a3 = 0;
  v3 = *this;
  if ( !v3 )
    return 0;
  v5 = *(int (__stdcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_DWORD *)v3 + 12);
  if ( v5 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    return Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v3, a2, a3);
  else
    return ((int (__thiscall *)(int (__stdcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **), Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))v5)(
             v5,
             v3,
             a2,
             a3);
}
