/*
 * XREFs of ?GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z @ 0x69B91D0F
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0 (-Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 *     ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0 (-Load@CPreviewHost@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_dc344c0260fa9745fb9bcb1beada59ac_::operator() @ 0x69996C7E (_lambda_dc344c0260fa9745fb9bcb1beada59ac_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69996EF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AAA6 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D423 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A5244B (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param_ea_69A5244B.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QAEXXZ @ 0x69B92005 (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QAEXW4CentennialLookup@2@@Z @ 0x69B92082 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QAEXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YGJABU_GUID@@@Z @ 0x69B923C5 (-_ValidateHandlerRegistration@@YGJABU_GUID@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z @ 0x69B91D0F
 * Reason: Hex-Rays returned no pseudocode for 0x69B91D0F
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B91D0F: push    170h
 * 0000000069B91D14: mov     eax, offset loc_699C5DD5
 * 0000000069B91D19: call    __EH_prolog3_GS
 * 0000000069B91D1E: mov     ebx, edx
 * 0000000069B91D20: mov     eax, [ebp+arg_0]
 * 0000000069B91D23: mov     esi, offset _GUID_NULL
 * 0000000069B91D28: mov     edi, ebx
 * 0000000069B91D2A: mov     [ebp+var_148], ecx
 * 0000000069B91D30: push    ecx; int
 * 0000000069B91D31: mov     [ebp+var_14C], eax
 * 0000000069B91D37: lea     ecx, [ebp+var_144]; struct wil::details::IFailureCallback *
 * 0000000069B91D3D: push    offset aFilepreviewgen; "FilePreviewGeneration"
 * 0000000069B91D42: movsd
 * 0000000069B91D43: movsd
 * 0000000069B91D44: movsd
 * 0000000069B91D45: movsd
 * 0000000069B91D46: and     dword ptr [eax], 0
 * 0000000069B91D49: and     [ebp+var_70], 0
 * 0000000069B91D4D: call    ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z; wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(char const *,bool)
 * 0000000069B91D52: lea     ecx, [ebp+var_144]; this
 * 0000000069B91D58: mov     [ebp+var_144], offset ??_7FilePreviewGeneration@FileExplorerTelemetry@@6B@; const FileExplorerTelemetry::FilePreviewGeneration::`vftable'
 * 0000000069B91D62: call    ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QAEXXZ; FileExplorerTelemetry::FilePreviewGeneration::StartActivity(void)
 * 0000000069B91D67: xor     ecx, ecx
 * 0000000069B91D69: lea     eax, [ebp+var_148]
 * 0000000069B91D6F: mov     [ebp+var_4], ecx
 * 0000000069B91D72: mov     edi, offset aShellShell32Ri_0; "shell\\shell32\\richpreviewutil.cpp"
 * 0000000069B91D77: mov     [ebp+var_170], eax
 * 0000000069B91D7D: lea     eax, [ebp+var_70]
 * 0000000069B91D80: mov     [ebp+var_16C], eax
 * 0000000069B91D86: lea     eax, [ebp+pclsid]
 * 0000000069B91D8C: mov     [ebp+var_168], eax
 * 0000000069B91D92: lea     eax, [ebp+var_14C]
 * 0000000069B91D98: mov     [ebp+var_164], eax
 * 0000000069B91D9E: lea     eax, [ebp+var_65]
 * 0000000069B91DA1: push    3Ch ; '<'
 * 0000000069B91DA3: mov     [ebp+var_160], eax
 * 0000000069B91DA9: mov     eax, [ebp+4]
 * 0000000069B91DAC: mov     [ebp+var_15C.cost], eax
 * 0000000069B91DB2: pop     eax
 * 0000000069B91DB3: push    ecx
 * 0000000069B91DB4: push    2
 * 0000000069B91DB6: mov     [ebp+var_65], cl
 * 0000000069B91DB9: mov     [ebp+var_154], ecx
 * 0000000069B91DBF: mov     ecx, offset ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CGAAV?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers> `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl(void)'::`2'::impl
 * 0000000069B91DC4: push    1
 * 0000000069B91DC6: mov     [ebp+var_15C.flags], edi
 * 0000000069B91DCC: mov     [ebp+var_150], ax
 * 0000000069B91DD3: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(bool,wil::ReportingKind,uint)
 * 0000000069B91DD8: lea     ecx, [ebp+var_17C]; this
 * 0000000069B91DDE: call    ??0ThreadErrorContext@wil@@QAE@XZ; wil::ThreadErrorContext::ThreadErrorContext(void)
 * 0000000069B91DE3: lea     ecx, [ebp+var_170]
 * 0000000069B91DE9: mov     byte ptr [ebp+var_4], 1
 * 0000000069B91DED: call    _lambda_dc344c0260fa9745fb9bcb1beada59ac___operator__
 * 0000000069B91DF2: test    eax, eax
 * 0000000069B91DF4: jns     short loc_69B91E0F
 * 0000000069B91DF6: lea     ecx, [ebp+var_15C]
 * 0000000069B91DFC: push    ecx; struct DiagnosticsInfo *
 * 0000000069B91DFD: push    7E6932h; this
 * 0000000069B91E02: lea     edx, [ebp+var_17C]
 * 0000000069B91E08: mov     ecx, eax
 * 0000000069B91E0A: call    ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z; wil::details::ReportFeatureError(long,wil::ThreadErrorContext &,uint,wil::DiagnosticsInfo const &)
 * 0000000069B91E0F: lea     ecx, [ebp+var_17C]; this
 * 0000000069B91E15: mov     byte ptr [ebp+var_4], 0
 * 0000000069B91E19: call    ??1ThreadErrorContext@wil@@QAE@XZ; wil::ThreadErrorContext::~ThreadErrorContext(void)
 * 0000000069B91E1E: cmp     [ebp+var_65], 0
 * 0000000069B91E22: jnz     loc_69B91EE8
 * 0000000069B91E28: and     [ebp+var_6C], 0
 * 0000000069B91E2C: mov     byte ptr [ebp+var_4], 2
 * 0000000069B91E30: lea     ecx, [ebp+var_6C]
 * 0000000069B91E33: mov     eax, [ebp+var_148]
 * 0000000069B91E39: mov     eax, [eax]
 * 0000000069B91E3B: mov     esi, [eax+0Ch]
 * 0000000069B91E3E: call    ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(void)
 * 0000000069B91E43: lea     eax, [ebp+var_6C]
 * 0000000069B91E46: mov     ecx, esi
 * 0000000069B91E48: push    eax
 * 0000000069B91E49: push    offset __GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57
 * 0000000069B91E4E: push    offset _BHID_AssociationArray; int
 * 0000000069B91E53: push    0; char *
 * 0000000069B91E55: push    [ebp+var_148]; unsigned int
 * 0000000069B91E5B: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B91E61: call    esi
 * 0000000069B91E63: mov     esi, eax
 * 0000000069B91E65: test    esi, esi
 * 0000000069B91E67: jns     short loc_69B91E6F
 * 0000000069B91E69: push    esi
 * 0000000069B91E6A: push    edi
 * 0000000069B91E6B: push    4Dh ; 'M'
 * 0000000069B91E6D: jmp     short loc_69B91EBA
 * 0000000069B91E6F: mov     eax, [ebp+var_6C]
 * 0000000069B91E72: mov     [ebp+var_74], 27h ; '''
 * 0000000069B91E79: mov     ecx, [eax]
 * 0000000069B91E7B: mov     esi, [ecx+10h]
 * 0000000069B91E7E: lea     ecx, [ebp+var_74]
 * 0000000069B91E81: push    ecx; void *
 * 0000000069B91E82: lea     ecx, [ebp+psz]
 * 0000000069B91E85: push    ecx; this
 * 0000000069B91E86: push    offset a8895b1c6B41f4c; "{8895b1c6-b41f-4c1c-a562-0d564250836f}"
 * 0000000069B91E8B: push    10h
 * 0000000069B91E8D: push    10h; unsigned int
 * 0000000069B91E8F: push    eax; struct _GUID *
 * 0000000069B91E90: mov     ecx, esi
 * 0000000069B91E92: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B91E98: call    esi
 * 0000000069B91E9A: mov     esi, eax
 * 0000000069B91E9C: test    esi, esi
 * 0000000069B91E9E: js      short loc_69B91ED6
 * 0000000069B91EA0: lea     eax, [ebp+pclsid]
 * 0000000069B91EA6: push    eax; pclsid
 * 0000000069B91EA7: lea     eax, [ebp+psz]
 * 0000000069B91EAA: push    eax; psz
 * 0000000069B91EAB: call    _SHCLSIDFromString@8; SHCLSIDFromString(x,x)
 * 0000000069B91EB0: mov     esi, eax
 * 0000000069B91EB2: test    esi, esi
 * 0000000069B91EB4: jns     short loc_69B91EC5
 * 0000000069B91EB6: push    esi
 * 0000000069B91EB7: push    edi
 * 0000000069B91EB8: push    53h ; 'S'
 * 0000000069B91EBA: mov     ecx, [ebp+4]
 * 0000000069B91EBD: pop     edx
 * 0000000069B91EBE: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069B91EC3: jmp     short loc_69B91ED6
 * 0000000069B91EC5: lea     ecx, [ebp+pclsid]
 * 0000000069B91ECB: call    ?_ValidateHandlerRegistration@@YGJABU_GUID@@@Z; _ValidateHandlerRegistration(_GUID const &)
 * 0000000069B91ED0: mov     esi, eax
 * 0000000069B91ED2: test    esi, esi
 * 0000000069B91ED4: jns     short loc_69B91EE0
 * 0000000069B91ED6: lea     ecx, [ebp+var_6C]
 * 0000000069B91ED9: call    ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(void)
 * 0000000069B91EDE: jmp     short loc_69B91F04
 * 0000000069B91EE0: lea     ecx, [ebp+var_6C]
 * 0000000069B91EE3: call    ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(void)
 * 0000000069B91EE8: push    [ebp+var_70]
 * 0000000069B91EEB: lea     ecx, [ebp+var_144]
 * 0000000069B91EF1: call    ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QAEXW4CentennialLookup@2@@Z; FileExplorerTelemetry::FilePreviewGeneration::Stop(FileExplorerTelemetry::CentennialLookup)
 * 0000000069B91EF6: mov     edi, ebx
 * 0000000069B91EF8: lea     esi, [ebp+pclsid]
 * 0000000069B91EFE: movsd
 * 0000000069B91EFF: movsd
 * 0000000069B91F00: movsd
 * 0000000069B91F01: movsd
 * 0000000069B91F02: xor     esi, esi
 * 0000000069B91F04: lea     ecx, [ebp+var_144]
 * 0000000069B91F0A: mov     [ebp+var_144], offset ??_7FilePreviewGeneration@FileExplorerTelemetry@@6B@; const FileExplorerTelemetry::FilePreviewGeneration::`vftable'
 * 0000000069B91F14: call    ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ; wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(void)
 * 0000000069B91F19: lea     ecx, [ebp+var_8C]
 * 0000000069B91F1F: call    ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ; wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(void)
 * 0000000069B91F24: lea     ecx, [ebp+var_98]; this
 * 0000000069B91F2A: call    ?reset@shared_buffer@details@wil@@QAEXXZ; wil::details::shared_buffer::reset(void)
 * 0000000069B91F2F: lea     ecx, [ebp+var_100]; this
 * 0000000069B91F35: call    ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ; wil::details::StoredCallContextInfo::ClearMessage(void)
 * 0000000069B91F3A: cmp     [ebp+var_128], 1
 * 0000000069B91F41: jnz     short loc_69B91F60
 * 0000000069B91F43: mov     [ebp+var_128], 2
 * 0000000069B91F4D: call    ?Instance@FileExplorerLogging@@KGPAV1@XZ; FileExplorerLogging::Instance(void)
 * 0000000069B91F52: lea     edx, [ebp+var_120]
 * 0000000069B91F58: mov     ecx, [eax+4]
 * 0000000069B91F5B: call    ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z; _tlgWriteActivityAutoStop<70368744177664,5>(_tlgProvider_t const *,_GUID const *)
 * 0000000069B91F60: cmp     [ebp+var_134], 0
 * 0000000069B91F67: mov     [ebp+var_128], 3
 * 0000000069B91F71: jz      short loc_69B91F7E
 * 0000000069B91F73: lea     ecx, [ebp+var_140]; this
 * 0000000069B91F79: call    ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ; wil::details::ThreadFailureCallbackHolder::StopWatching(void)
 * 0000000069B91F7E: mov     eax, esi
 * 0000000069B91F80: call    __EH_epilog3_GS
 * 0000000069B91F85: retn    4
 * 00000000699C5DB7: lea     ecx, [ebp+var_144]; this
 * 00000000699C5DBD: jmp     ??1FilePreviewGeneration@FileExplorerTelemetry@@QAE@XZ; FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration(void)
 * 00000000699C5DC2: lea     ecx, [ebp+var_17C]; this
 * 00000000699C5DC8: jmp     ??1ThreadErrorContext@wil@@QAE@XZ; wil::ThreadErrorContext::~ThreadErrorContext(void)
 * 00000000699C5DCD: lea     ecx, [ebp+var_6C]; void *
 * 00000000699C5DD0: jmp     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(void)
 * 00000000699C5DD5: mov     edx, [esp-4+arg_4]
 * 00000000699C5DD9: lea     eax, [edx+0Ch]
 * 00000000699C5DDC: mov     ecx, [edx-180h]
 * 00000000699C5DE2: xor     ecx, eax
 * 00000000699C5DE4: call    @__security_check_cookie@4; __security_check_cookie(x)
 * 00000000699C5DE9: mov     ecx, [edx-4]
 * 00000000699C5DEC: xor     ecx, eax
 * 00000000699C5DEE: call    @__security_check_cookie@4; __security_check_cookie(x)
 * 00000000699C5DF3: mov     eax, offset stru_69D21C84
 * 00000000699C5DF8: jmp     ___CxxFrameHandler3
 */
