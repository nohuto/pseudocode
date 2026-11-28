/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details_FeatureReportingCache@@PAUwil_details_RecordUsageResult@@@Z @ 0x1012B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z @ 0x100A88FA (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFB81 (-WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x1012B342 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 */

/*
 * Hex-Rays decompilation failed for ?RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details_FeatureReportingCache@@PAUwil_details_RecordUsageResult@@@Z @ 0x1012B4D0
 * Reason: Hex-Rays returned no pseudocode for 0x1012B4D0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001012B4D0: mov     edi, edi
 * 000000001012B4D2: push    ebp; unsigned int
 * 000000001012B4D3: mov     ebp, esp
 * 000000001012B4D5: cmp     [ebp+arg_C], 0
 * 000000001012B4D9: push    edi; unsigned int
 * 000000001012B4DA: jz      short loc_1012B54B
 * 000000001012B4DC: push    esi; unsigned int
 * 000000001012B4DD: mov     esi, ?g_wil_details_RecordSRUMFeatureUsage@@3P6GXIII@ZA; void (*g_wil_details_RecordSRUMFeatureUsage)(uint,uint,uint)
 * 000000001012B4E3: test    esi, esi
 * 000000001012B4E5: jz      short loc_1012B507
 * 000000001012B4E7: mov     ecx, [ebp+arg_4]
 * 000000001012B4EA: test    ecx, ecx
 * 000000001012B4EC: jz      short loc_1012B4F6
 * 000000001012B4EE: lea     eax, [ecx-64h]
 * 000000001012B4F1: cmp     eax, 31h ; '1'
 * 000000001012B4F4: ja      short loc_1012B507
 * 000000001012B4F6: push    [ebp+arg_8]
 * 000000001012B4F9: push    ecx
 * 000000001012B4FA: push    [ebp+arg_0]
 * 000000001012B4FD: mov     ecx, esi; this
 * 000000001012B4FF: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001012B505: call    esi ; void (*g_wil_details_RecordSRUMFeatureUsage)(uint,uint,uint)
 * 000000001012B507: mov     esi, [ebp+arg_10]
 * 000000001012B50A: mov     edi, offset ?g_enabledStateManager@details@wil@@3V?$shutdown_aware_object@VEnabledStateManager@details@wil@@@2@A; wil::shutdown_aware_object<wil::details::EnabledStateManager> wil::details::g_enabledStateManager
 * 000000001012B50F: cmp     dword ptr [esi], 0
 * 000000001012B512: jz      short loc_1012B521
 * 000000001012B514: push    [ebp+arg_C]; struct wil_details_FeatureReportingCache *
 * 000000001012B517: mov     ecx, edi; pv
 * 000000001012B519: push    [ebp+arg_0]; unsigned int
 * 000000001012B51C: call    ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z; wil::details::EnabledStateManager::QueueBackgroundUsageReporting(uint,wil_details_FeatureReportingCache *)
 * 000000001012B521: cmp     dword ptr [esi+4], 0
 * 000000001012B525: jbe     short loc_1012B536
 * 000000001012B527: mov     edx, [esi+8]
 * 000000001012B52A: push    ecx; unsigned int
 * 000000001012B52B: push    dword ptr [esi+4]; this
 * 000000001012B52E: mov     ecx, [ebp+arg_0]
 * 000000001012B531: call    ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z; wil::details::WilApi_RecordFeatureUsage(uint,uint,uint,char const *)
 * 000000001012B536: cmp     dword ptr [esi+10h], 0
 * 000000001012B53A: pop     esi
 * 000000001012B53B: jnz     short loc_1012B568
 * 000000001012B53D: push    offset ?_lambda_invoker_stdcall_@_lambda_c564bccc905f31bdce86a4ddfea345e8_@@CGXPAX@Z; void (__stdcall *)(void *)
 * 000000001012B542: mov     ecx, edi; this
 * 000000001012B544: call    ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z; wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(void (*)(void *))
 * 000000001012B549: jmp     short loc_1012B568
 * 000000001012B54B: mov     eax, [ebp+arg_10]
 * 000000001012B54E: cmp     dword ptr [eax+14h], 0
 * 000000001012B552: mov     edx, [eax+8]
 * 000000001012B555: jz      short loc_1012B55D
 * 000000001012B557: or      edx, 80000000h
 * 000000001012B55D: push    ecx; unsigned int
 * 000000001012B55E: mov     ecx, [ebp+arg_0]
 * 000000001012B561: push    0; this
 * 000000001012B563: call    ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z; wil::details::WilApi_RecordFeatureUsage(uint,uint,uint,char const *)
 * 000000001012B568: pop     edi
 * 000000001012B569: pop     ebp
 * 000000001012B56A: retn    14h
 */
