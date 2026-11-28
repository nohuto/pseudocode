/*
 * XREFs of ?HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261BB1
 * Callers:
 *     ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUIInspectable@@PAPAUHSTRING__@@@Z @ 0x102613C0 (-GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUIInspectable@.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeedbackItem@234@@Z @ 0x102614C0 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeed.c)
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUHSTRING__@@PAPAUIFeedbackItem@234@@Z @ 0x10261590 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUHSTRING__@.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAU?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x10262E20 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAU-$IVe.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x103E2CFE (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261BB1
 * Reason: Hex-Rays returned no pseudocode for 0x10261BB1
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010261BB1: mov     edi, edi
 * 0000000010261BB3: push    ebp; int
 * 0000000010261BB4: mov     ebp, esp
 * 0000000010261BB6: push    ecx; char *
 * 0000000010261BB7: lea     edx, [ebp+var_1]
 * 0000000010261BBA: mov     [ebp+var_1], 0
 * 0000000010261BBE: mov     ecx, offset aPackagequery; "packageQuery"
 * 0000000010261BC3: call    ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z; CallerIdentity::CheckCallerCapability(ushort const *,bool *)
 * 0000000010261BC8: test    eax, eax
 * 0000000010261BCA: js      short loc_10261BD2
 * 0000000010261BCC: cmp     [ebp+var_1], 0
 * 0000000010261BD0: jnz     short loc_10261C05
 * 0000000010261BD2: lea     edx, [ebp+var_1]
 * 0000000010261BD5: mov     ecx, offset aPackagemanagem; "packageManagement"
 * 0000000010261BDA: call    ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z; CallerIdentity::CheckCallerCapability(ushort const *,bool *)
 * 0000000010261BDF: test    eax, eax
 * 0000000010261BE1: js      short locret_10261C07
 * 0000000010261BE3: cmp     [ebp+var_1], 0
 * 0000000010261BE7: jnz     short loc_10261C05
 * 0000000010261BE9: mov     ecx, [ebp+4]
 * 0000000010261BEC: push    esi; unsigned int
 * 0000000010261BED: mov     esi, 80070005h
 * 0000000010261BF2: push    esi; void *
 * 0000000010261BF3: push    offset aShellTwinuiFee; "shell\\twinui\\feedback\\lib\\feedbackb"...
 * 0000000010261BF8: push    60h ; '`'
 * 0000000010261BFA: pop     edx
 * 0000000010261BFB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010261C00: mov     eax, esi
 * 0000000010261C02: pop     esi
 * 0000000010261C03: leave
 * 0000000010261C04: retn
 * 0000000010261C05: xor     eax, eax
 * 0000000010261C07: leave
 * 0000000010261C08: retn
 */
