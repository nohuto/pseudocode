/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details_FeatureReportingCache@@PAUwil_details_RecordUsageResult@@@Z @ 0x69982C30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z @ 0x6990DD1D (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E994 (-WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x69982A96 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 */

/*
 * Hex-Rays decompilation failed for ?RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details_FeatureReportingCache@@PAUwil_details_RecordUsageResult@@@Z @ 0x69982C30
 * Reason: Hex-Rays returned no pseudocode for 0x69982C30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069982C30: mov     edi, edi
 * 0000000069982C32: push    ebp; unsigned int
 * 0000000069982C33: mov     ebp, esp
 * 0000000069982C35: cmp     [ebp+arg_C], 0
 * 0000000069982C39: push    edi; unsigned int
 * 0000000069982C3A: jz      short loc_69982CAB
 * 0000000069982C3C: push    esi; unsigned int
 * 0000000069982C3D: mov     esi, ?g_wil_details_RecordSRUMFeatureUsage@@3P6GXIII@ZA; void (*g_wil_details_RecordSRUMFeatureUsage)(uint,uint,uint)
 * 0000000069982C43: test    esi, esi
 * 0000000069982C45: jz      short loc_69982C67
 * 0000000069982C47: mov     ecx, [ebp+arg_4]
 * 0000000069982C4A: test    ecx, ecx
 * 0000000069982C4C: jz      short loc_69982C56
 * 0000000069982C4E: lea     eax, [ecx-64h]
 * 0000000069982C51: cmp     eax, 31h ; '1'
 * 0000000069982C54: ja      short loc_69982C67
 * 0000000069982C56: push    [ebp+arg_8]
 * 0000000069982C59: push    ecx; unsigned int
 * 0000000069982C5A: push    [ebp+arg_0]; void *
 * 0000000069982C5D: mov     ecx, esi
 * 0000000069982C5F: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069982C65: call    esi ; void (*g_wil_details_RecordSRUMFeatureUsage)(uint,uint,uint)
 * 0000000069982C67: mov     esi, [ebp+arg_10]
 * 0000000069982C6A: mov     edi, offset ?g_enabledStateManager@details@wil@@3V?$shutdown_aware_object@VEnabledStateManager@details@wil@@@2@A; wil::shutdown_aware_object<wil::details::EnabledStateManager> wil::details::g_enabledStateManager
 * 0000000069982C6F: cmp     dword ptr [esi], 0
 * 0000000069982C72: jz      short loc_69982C81
 * 0000000069982C74: push    [ebp+arg_C]; struct wil_details_FeatureReportingCache *
 * 0000000069982C77: mov     ecx, edi; pv
 * 0000000069982C79: push    [ebp+arg_0]; unsigned int
 * 0000000069982C7C: call    ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z; wil::details::EnabledStateManager::QueueBackgroundUsageReporting(uint,wil_details_FeatureReportingCache *)
 * 0000000069982C81: cmp     dword ptr [esi+4], 0
 * 0000000069982C85: jbe     short loc_69982C96
 * 0000000069982C87: mov     edx, [esi+8]
 * 0000000069982C8A: push    ecx; unsigned int
 * 0000000069982C8B: push    dword ptr [esi+4]; this
 * 0000000069982C8E: mov     ecx, [ebp+arg_0]
 * 0000000069982C91: call    ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z; wil::details::WilApi_RecordFeatureUsage(uint,uint,uint,char const *)
 * 0000000069982C96: cmp     dword ptr [esi+10h], 0
 * 0000000069982C9A: pop     esi
 * 0000000069982C9B: jnz     short loc_69982CC8
 * 0000000069982C9D: push    offset ?_lambda_invoker_stdcall_@_lambda_c564bccc905f31bdce86a4ddfea345e8_@@CGXPAX@Z; void (__stdcall *)(void *)
 * 0000000069982CA2: mov     ecx, edi; this
 * 0000000069982CA4: call    ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z; wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(void (*)(void *))
 * 0000000069982CA9: jmp     short loc_69982CC8
 * 0000000069982CAB: mov     eax, [ebp+arg_10]
 * 0000000069982CAE: cmp     dword ptr [eax+14h], 0
 * 0000000069982CB2: mov     edx, [eax+8]
 * 0000000069982CB5: jz      short loc_69982CBD
 * 0000000069982CB7: or      edx, 80000000h
 * 0000000069982CBD: push    ecx; unsigned int
 * 0000000069982CBE: mov     ecx, [ebp+arg_0]
 * 0000000069982CC1: push    0; this
 * 0000000069982CC3: call    ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z; wil::details::WilApi_RecordFeatureUsage(uint,uint,uint,char const *)
 * 0000000069982CC8: pop     edi
 * 0000000069982CC9: pop     ebp
 * 0000000069982CCA: retn    14h
 */
