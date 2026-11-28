/*
 * XREFs of CortanaHelpers::InvokeStoreCortanaApp @ 0x1027ADAC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012E6D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 *     ??$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Location@1@AAY0CK@$$CBG@Z @ 0x1013E6A9 (--$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Locatio.c)
 */

/*
 * Hex-Rays decompilation failed for CortanaHelpers::InvokeStoreCortanaApp @ 0x1027ADAC
 * Reason: Hex-Rays returned no pseudocode for 0x1027ADAC
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001027ADAC: push    0Ch
 * 000000001027ADAE: mov     eax, offset loc_10171006
 * 000000001027ADB3: call    __EH_prolog3
 * 000000001027ADB8: mov     edi, ecx
 * 000000001027ADBA: push    ecx
 * 000000001027ADBB: push    ecx
 * 000000001027ADBC: push    1
 * 000000001027ADBE: mov     ecx, offset ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@wil@@CGAAV?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner> `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl(void)'::`2'::impl
 * 000000001027ADC3: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(bool,wil::ReportingKind,uint)
 * 000000001027ADC8: lea     ecx, [ebp+var_14]
 * 000000001027ADCB: mov     [ebp+var_14], 2Ah ; '*'
 * 000000001027ADD2: call    ??$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Location@1@AAY0CK@$$CBG@Z; PerfTrack::AppLaunchTelemetry::AppLaunched<PerfTrack::Location,ushort const (&)[42]>(PerfTrack::Location &&,ushort const (&)[42])
 * 000000001027ADD7: xor     ebx, ebx
 * 000000001027ADD9: mov     [ebp+var_10], ebx
 * 000000001027ADDC: lea     eax, [ebp+var_10]
 * 000000001027ADDF: mov     [ebp+var_4], ebx
 * 000000001027ADE2: push    eax
 * 000000001027ADE3: call    ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z; IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncInfo>>)
 * 000000001027ADE8: push    eax; ppv
 * 000000001027ADE9: push    offset __GUID_2e941141_7f97_4756_ba1d_9decde894a3d; riid
 * 000000001027ADEE: push    1; dwClsContext
 * 000000001027ADF0: push    ebx; pUnkOuter
 * 000000001027ADF1: push    offset _CLSID_ApplicationActivationClient; rclsid
 * 000000001027ADF6: call    ds:__imp__CoCreateInstance@20; CoCreateInstance(x,x,x,x,x)
 * 000000001027ADFC: mov     esi, eax
 * 000000001027ADFE: test    esi, esi
 * 000000001027AE00: jns     short loc_1027AE0C
 * 000000001027AE02: push    esi
 * 000000001027AE03: push    offset aShellTwinuiCom; "Shell\\twinui\\common\\inc\\CortanaStor"...
 * 000000001027AE08: push    15h
 * 000000001027AE0A: jmp     short loc_1027AE37
 * 000000001027AE0C: mov     eax, [ebp+var_10]
 * 000000001027AE0F: lea     ecx, [ebp+var_18]
 * 000000001027AE12: push    ecx; void *
 * 000000001027AE13: push    ebx; this
 * 000000001027AE14: push    edi
 * 000000001027AE15: mov     esi, [eax]
 * 000000001027AE17: push    offset aMicrosoft54998; "Microsoft.549981C3F5F10_8wekyb3d8bbwe!A"...
 * 000000001027AE1C: push    eax
 * 000000001027AE1D: mov     ecx, [esi+0Ch]; this
 * 000000001027AE20: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001027AE26: call    dword ptr [esi+0Ch]
 * 000000001027AE29: mov     esi, eax
 * 000000001027AE2B: test    esi, esi
 * 000000001027AE2D: jns     short loc_1027AE42
 * 000000001027AE2F: push    esi
 * 000000001027AE30: push    offset aShellTwinuiCom; "Shell\\twinui\\common\\inc\\CortanaStor"...
 * 000000001027AE35: push    18h
 * 000000001027AE37: mov     ecx, [ebp+4]
 * 000000001027AE3A: pop     edx
 * 000000001027AE3B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001027AE40: jmp     short loc_1027AE44
 * 000000001027AE42: mov     esi, ebx
 * 000000001027AE44: or      [ebp+var_4], 0FFFFFFFFh
 * 000000001027AE48: lea     ecx, [ebp+var_10]; void *
 * 000000001027AE4B: call    ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(void)
 * 000000001027AE50: mov     eax, esi
 * 000000001027AE52: call    __EH_epilog3
 * 000000001027AE57: retn
 * 0000000010170FFE: lea     ecx, [ebp+var_10]; void *
 * 0000000010171001: jmp     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(void)
 * 0000000010171006: mov     edx, [esp-4+arg_4]
 * 000000001017100A: lea     eax, [edx+0Ch]
 * 000000001017100D: mov     ecx, [edx-1Ch]
 * 0000000010171010: xor     ecx, eax
 * 0000000010171012: call    @__security_check_cookie@4; __security_check_cookie(x)
 * 0000000010171017: mov     eax, offset stru_1041C6B0
 * 000000001017101C: jmp     ___CxxFrameHandler3
 */
