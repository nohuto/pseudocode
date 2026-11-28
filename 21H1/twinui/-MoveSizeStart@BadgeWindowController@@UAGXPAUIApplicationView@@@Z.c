/*
 * XREFs of ?MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D730
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0 (-DetachFromTargetView@BadgeWindowController@@AAEJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ @ 0x1023E3A1 (-ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D730
 * Reason: Hex-Rays returned no pseudocode for 0x1023D730
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023D730: mov     edi, edi
 * 000000001023D732: push    ebp; char *
 * 000000001023D733: mov     ebp, esp
 * 000000001023D735: cmp     [ebp+arg_4], 0
 * 000000001023D739: push    edi; unsigned int
 * 000000001023D73A: mov     edi, [ebp+this]
 * 000000001023D73D: jz      short loc_1023D78B
 * 000000001023D73F: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023D742: mov     ecx, edi; this
 * 000000001023D744: call    ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z; BadgeWindowController::IsTargetView(IApplicationView *)
 * 000000001023D749: test    al, al
 * 000000001023D74B: jz      short loc_1023D779
 * 000000001023D74D: mov     eax, [edi+10h]
 * 000000001023D750: push    esi
 * 000000001023D751: push    eax
 * 000000001023D752: mov     ecx, [eax]
 * 000000001023D754: mov     esi, [ecx+10h]
 * 000000001023D757: mov     ecx, esi; this
 * 000000001023D759: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001023D75F: call    esi
 * 000000001023D761: pop     esi
 * 000000001023D762: test    eax, eax
 * 000000001023D764: jns     short loc_1023D78B
 * 000000001023D766: mov     ecx, [ebp+4]
 * 000000001023D769: push    eax; void *
 * 000000001023D76A: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023D76F: push    62h ; 'b'
 * 000000001023D771: pop     edx
 * 000000001023D772: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023D777: jmp     short loc_1023D78B
 * 000000001023D779: mov     ecx, edi; this
 * 000000001023D77B: call    ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ; BadgeWindowController::ShouldDetachFromTargetView(void)
 * 000000001023D780: test    al, al
 * 000000001023D782: jz      short loc_1023D78B
 * 000000001023D784: mov     ecx, edi; this
 * 000000001023D786: call    ?DetachFromTargetView@BadgeWindowController@@AAEJXZ; BadgeWindowController::DetachFromTargetView(void)
 * 000000001023D78B: mov     byte ptr [edi+1Ch], 1
 * 000000001023D78F: pop     edi
 * 000000001023D790: pop     ebp
 * 000000001023D791: retn    8
 */
