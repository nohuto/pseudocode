/*
 * XREFs of CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x10350B6D
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?DoPenLongPressInvocation@ClickNote@@UAGJXZ @ 0x10350350 (-DoPenLongPressInvocation@ClickNote@@UAGJXZ.c)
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
 * Hex-Rays decompilation failed for CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x10350B6D
 * Reason: Hex-Rays returned no pseudocode for 0x10350B6D
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010350B6D: push    0Ch
 * 0000000010350B6F: mov     eax, offset loc_10171006
 * 0000000010350B74: call    __EH_prolog3
 * 0000000010350B79: push    ecx
 * 0000000010350B7A: push    ecx
 * 0000000010350B7B: push    1
 * 0000000010350B7D: mov     ecx, offset ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@wil@@CGAAV?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner> `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl(void)'::`2'::impl
 * 0000000010350B82: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(bool,wil::ReportingKind,uint)
 * 0000000010350B87: lea     ecx, [ebp+var_14]
 * 0000000010350B8A: mov     [ebp+var_14], 2Ah ; '*'
 * 0000000010350B91: call    ??$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Location@1@AAY0CK@$$CBG@Z; PerfTrack::AppLaunchTelemetry::AppLaunched<PerfTrack::Location,ushort const (&)[42]>(PerfTrack::Location &&,ushort const (&)[42])
 * 0000000010350B96: xor     edi, edi
 * 0000000010350B98: mov     [ebp+var_10], edi
 * 0000000010350B9B: lea     eax, [ebp+var_10]
 * 0000000010350B9E: mov     [ebp+var_4], edi
 * 0000000010350BA1: push    eax
 * 0000000010350BA2: call    ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z; IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncInfo>>)
 * 0000000010350BA7: push    eax; ppv
 * 0000000010350BA8: push    offset __GUID_2e941141_7f97_4756_ba1d_9decde894a3d; riid
 * 0000000010350BAD: push    1; dwClsContext
 * 0000000010350BAF: push    edi; pUnkOuter
 * 0000000010350BB0: push    offset _CLSID_ApplicationActivationClient; rclsid
 * 0000000010350BB5: call    ds:__imp__CoCreateInstance@20; CoCreateInstance(x,x,x,x,x)
 * 0000000010350BBB: mov     esi, eax
 * 0000000010350BBD: test    esi, esi
 * 0000000010350BBF: jns     short loc_10350BCB
 * 0000000010350BC1: push    esi
 * 0000000010350BC2: push    offset aShellTwinuiCom; "Shell\\twinui\\common\\inc\\CortanaStor"...
 * 0000000010350BC7: push    15h
 * 0000000010350BC9: jmp     short loc_10350BFA
 * 0000000010350BCB: mov     eax, [ebp+var_10]
 * 0000000010350BCE: lea     ecx, [ebp+var_18]
 * 0000000010350BD1: push    ecx; void *
 * 0000000010350BD2: push    edi; this
 * 0000000010350BD3: push    offset aStartmodeReact; "StartMode=Reactive&ListeningMode=True&Q"...
 * 0000000010350BD8: mov     esi, [eax]
 * 0000000010350BDA: push    offset aMicrosoft54998; "Microsoft.549981C3F5F10_8wekyb3d8bbwe!A"...
 * 0000000010350BDF: push    eax
 * 0000000010350BE0: mov     ecx, [esi+0Ch]; this
 * 0000000010350BE3: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010350BE9: call    dword ptr [esi+0Ch]
 * 0000000010350BEC: mov     esi, eax
 * 0000000010350BEE: test    esi, esi
 * 0000000010350BF0: jns     short loc_10350C05
 * 0000000010350BF2: push    esi
 * 0000000010350BF3: push    offset aShellTwinuiCom; "Shell\\twinui\\common\\inc\\CortanaStor"...
 * 0000000010350BF8: push    18h
 * 0000000010350BFA: mov     ecx, [ebp+4]
 * 0000000010350BFD: pop     edx
 * 0000000010350BFE: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010350C03: jmp     short loc_10350C07
 * 0000000010350C05: mov     esi, edi
 * 0000000010350C07: or      [ebp+var_4], 0FFFFFFFFh
 * 0000000010350C0B: lea     ecx, [ebp+var_10]; void *
 * 0000000010350C0E: call    ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(void)
 * 0000000010350C13: mov     eax, esi
 * 0000000010350C15: call    __EH_epilog3
 * 0000000010350C1A: retn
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
