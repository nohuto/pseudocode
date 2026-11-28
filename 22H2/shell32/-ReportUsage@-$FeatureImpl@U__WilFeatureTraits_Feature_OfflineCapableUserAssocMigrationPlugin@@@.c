/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090034
 * Callers:
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FBB0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800469BC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocM.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180121358 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090034
 * Reason: Hex-Rays returned no pseudocode for 0x180090034
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180090034: mov     [rsp+arg_8], rbx
 * 0000000180090039: mov     [rsp+arg_18], r9
 * 000000018009003E: push    rdi
 * 000000018009003F: sub     rsp, 40h
 * 0000000180090043: mov     r8d, [rcx]
 * 0000000180090046: mov     rbx, rcx
 * 0000000180090049: movzx   edi, dl
 * 000000018009004C: test    r8b, 4
 * 0000000180090050: jz      short loc_1800900BD
 * 0000000180090052: mov     r9d, r8d
 * 0000000180090055: mov     [rsp+48h+var_10], 1
 * 000000018009005E: shr     r9d, 0Bh
 * 0000000180090062: lea     rcx, [rbx+8]
 * 0000000180090066: shr     r8d, 0Ah
 * 000000018009006A: and     r9d, 1
 * 000000018009006E: mov     [rsp+48h+var_18], 3
 * 0000000180090076: and     r8d, 1
 * 000000018009007A: mov     dword ptr [rsp+48h+arg_18], 2
 * 0000000180090082: mov     edx, 0D8353Ah
 * 0000000180090087: mov     eax, dword ptr [rsp+48h+arg_18]
 * 000000018009008B: mov     [rsp+48h+arg_0], eax
 * 000000018009008F: mov     byte ptr [rsp+48h+arg_18+4], 3
 * 0000000180090094: movzx   eax, word ptr [rsp+48h+arg_18+4]
 * 0000000180090099: mov     [rsp+48h+arg_4], ax
 * 000000018009009E: lea     rax, [rsp+48h+arg_0]
 * 00000001800900A3: mov     [rsp+48h+var_20], edi
 * 00000001800900A7: mov     [rsp+48h+var_28], rax
 * 00000001800900AC: call    ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z; wil::details::ReportUsageToService(wil_details_FeatureReportingCache *,uint,int,int,FEATURE_LOGGED_TRAITS const *,int,wil_ReportingKind,unsigned __int64)
 * 00000001800900B1: mov     rbx, [rsp+48h+arg_8]
 * 00000001800900B6: add     rsp, 40h
 * 00000001800900BA: pop     rdi
 * 00000001800900BB: retn
 * 00000001800900BD: lea     rdx, [rsp+48h+arg_18]
 * 00000001800900C2: call    ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ; wil::details::FeatureImpl<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetCachedFeatureEnabledState(void)
 * 00000001800900C7: mov     r8, [rax]
 * 00000001800900CA: mov     [rsp+48h+arg_18], r8
 * 00000001800900CF: jmp     short loc_180090052
 */
