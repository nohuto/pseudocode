/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PAW4412@@Z @ 0x103F2E30
 * Callers:
 *     ?IsSoftLandingEnabled@@YG_N_N@Z @ 0x1039501E (-IsSoftLandingEnabled@@YG_N_N@Z.c)
 * Callees:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z @ 0x103EEB27 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ @ 0x103EEB6D (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YG_NXZ @ 0x103F2D84 (-IsEducationEnvironment@Policy@CreativeFramework@@YG_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@@Z @ 0x103F2E65 (-IsPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PAW4412@@Z @ 0x103F2E30
 * Reason: Hex-Rays returned no pseudocode for 0x103F2E30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F2E30: call    ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ; CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(void)
 * 00000000103F2E35: test    al, al
 * 00000000103F2E37: jz      short loc_103F2E57
 * 00000000103F2E39: push    1; this
 * 00000000103F2E3B: mov     edx, offset aDisablewindows; "DisableWindowsSpotlightFeatures"
 * 00000000103F2E40: mov     ecx, offset aAllowwindowssp; "AllowWindowsSpotlight"
 * 00000000103F2E45: call    ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z; CreativeFramework::Policy::IsAllowedByCloudContentPolicy(ushort const *,ushort const *,bool)
 * 00000000103F2E4A: test    al, al
 * 00000000103F2E4C: jz      short locret_103F2E62
 * 00000000103F2E4E: call    ?IsPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@@Z; CreativeFramework::Policy::IsPolicyAllowed(CreativeFramework::Policy::ContentDeliveryPolicy)
 * 00000000103F2E53: test    al, al
 * 00000000103F2E55: jz      short locret_103F2E62
 * 00000000103F2E57: call    ?IsEducationEnvironment@Policy@CreativeFramework@@YG_NXZ; CreativeFramework::Policy::IsEducationEnvironment(void)
 * 00000000103F2E5C: neg     al
 * 00000000103F2E5E: sbb     al, al
 * 00000000103F2E60: inc     al
 * 00000000103F2E62: retn    4
 */
