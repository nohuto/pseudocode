/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@@Z @ 0x103F2E65
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PAW4412@@Z @ 0x103F2E30 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10153322 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QAEX_NW4Report.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z @ 0x103EEB27 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@@Z @ 0x103F2E65
 * Reason: Hex-Rays returned no pseudocode for 0x103F2E65
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F2E65: mov     edi, edi
 * 00000000103F2E67: push    ecx; unsigned __int16 *
 * 00000000103F2E68: push    0; this
 * 00000000103F2E6A: mov     edx, offset aDisablesoftlan; "DisableSoftLanding"
 * 00000000103F2E6F: mov     ecx, offset aAllowwindowsti; "AllowWindowsTips"
 * 00000000103F2E74: call    ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z; CreativeFramework::Policy::IsAllowedByCloudContentPolicy(ushort const *,ushort const *,bool)
 * 00000000103F2E79: test    al, al
 * 00000000103F2E7B: jz      short loc_103F2E8C
 * 00000000103F2E7D: push    ecx
 * 00000000103F2E7E: push    0
 * 00000000103F2E80: push    1
 * 00000000103F2E82: mov     ecx, offset ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CGAAV?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips> `wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl(void)'::`2'::impl
 * 00000000103F2E87: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(bool,wil::ReportingKind,uint)
 * 00000000103F2E8C: xor     al, al
 * 00000000103F2E8E: pop     ecx
 * 00000000103F2E8F: retn
 */
