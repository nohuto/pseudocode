/*
 * XREFs of ?Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1025D917
 * Callers:
 *     _lambda_0211fd8a5968e86b9af36f42396a9787_::operator() @ 0x1013883D (_lambda_0211fd8a5968e86b9af36f42396a9787_--operator().c)
 *     _lambda_c2a034807e752c6aef7d1cc13db6059d_::operator() @ 0x10138C9E (_lambda_c2a034807e752c6aef7d1cc13db6059d_--operator().c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253350 (-OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254803 (-StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

/*
 * Hex-Rays decompilation failed for ?Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1025D917
 * Reason: Hex-Rays returned no pseudocode for 0x1025D917
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001025D917: mov     edi, edi
 * 000000001025D919: push    ebp; struct Windows::Foundation::Collections::IPropertySet *
 * 000000001025D91A: mov     ebp, esp
 * 000000001025D91C: push    ecx; HSTRING
 * 000000001025D91D: push    [ebp+arg_8]; HSTRING
 * 000000001025D920: mov     edx, [ecx+60h]
 * 000000001025D923: push    [ebp+arg_4]; HSTRING
 * 000000001025D926: push    [ebp+string]; string
 * 000000001025D929: push    dword ptr [ecx+8]; HSTRING
 * 000000001025D92C: push    dword ptr [ecx+4]; this
 * 000000001025D92F: mov     ecx, [ecx+0Ch]
 * 000000001025D932: call    ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z; ExperienceManagerUtils::RaiseReactivatedEvent(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,ulong,HSTRING__ *,HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::IPropertySet *,Windows::Foundation::Collections::IPropertySet *)
 * 000000001025D937: pop     ecx
 * 000000001025D938: pop     ebp
 * 000000001025D939: retn    0Ch
 */
