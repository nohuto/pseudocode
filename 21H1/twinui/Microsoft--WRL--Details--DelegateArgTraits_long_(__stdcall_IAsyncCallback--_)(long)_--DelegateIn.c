/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_76a6d4aba6224a864957fc2a1d902849__&__1_long_::Invoke @ 0x100A09B0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ @ 0x100AAEAC (-UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_76a6d4aba6224a864957fc2a1d902849__&__1_long_::Invoke @ 0x100A09B0
 * Reason: Hex-Rays returned no pseudocode for 0x100A09B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A09B0: mov     edi, edi
 * 00000000100A09B2: push    ebp; char *
 * 00000000100A09B3: mov     ebp, esp
 * 00000000100A09B5: mov     eax, [ebp+arg_0]
 * 00000000100A09B8: cmp     [ebp+arg_4], 0
 * 00000000100A09BC: push    esi; unsigned int
 * 00000000100A09BD: mov     ecx, [eax+0Ch]; this
 * 00000000100A09C0: setz    al
 * 00000000100A09C3: mov     [ecx+19Ch], al
 * 00000000100A09C9: call    ?UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ; CompactOverlayManager::UpdateElevatedZOrder(void)
 * 00000000100A09CE: mov     esi, eax
 * 00000000100A09D0: test    esi, esi
 * 00000000100A09D2: js      loc_101805F2
 * 00000000100A09D8: xor     esi, esi
 * 00000000100A09DA: test    esi, esi
 * 00000000100A09DC: js      short loc_100A09E5
 * 00000000100A09DE: mov     eax, esi
 * 00000000100A09E0: pop     esi
 * 00000000100A09E1: pop     ebp
 * 00000000100A09E2: retn    8
 * 00000000100A09E5: mov     ecx, esi
 * 00000000100A09E7: call    ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z; Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(long)
 * 00000000100A09EC: jmp     short loc_100A09DE
 * 00000000101805F2: mov     ecx, [ebp+4]
 * 00000000101805F5: mov     edx, 22Ah
 * 00000000101805FA: push    esi; void *
 * 00000000101805FB: push    offset aShellTwinuiCom_4; "shell\\twinui\\compactoverlay\\lib\\man"...
 * 0000000010180600: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010180605: jmp     loc_100A09DA
 */
