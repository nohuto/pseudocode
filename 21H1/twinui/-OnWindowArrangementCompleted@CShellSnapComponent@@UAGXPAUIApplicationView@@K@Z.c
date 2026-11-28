/*
 * XREFs of ?OnWindowArrangementCompleted@CShellSnapComponent@@UAGXPAUIApplicationView@@K@Z @ 0x103869A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x103876D8 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnWindowArrangementCompleted@CShellSnapComponent@@UAGXPAUIApplicationView@@K@Z @ 0x103869A0
 * Reason: Hex-Rays returned no pseudocode for 0x103869A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103869A0: mov     edi, edi
 * 00000000103869A2: push    ebp; unsigned int
 * 00000000103869A3: mov     ebp, esp
 * 00000000103869A5: push    ebx
 * 00000000103869A6: push    esi
 * 00000000103869A7: push    edi; struct IApplicationView *
 * 00000000103869A8: mov     edi, [ebp+this]
 * 00000000103869AB: lea     ecx, [edi+14h]
 * 00000000103869AE: call    ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(void)
 * 00000000103869B3: mov     ebx, [ebp+arg_8]
 * 00000000103869B6: test    ebx, ebx
 * 00000000103869B8: jz      short loc_103869D7
 * 00000000103869BA: lea     eax, [ebx-1]
 * 00000000103869BD: cmp     eax, 1
 * 00000000103869C0: ja      short loc_10386A1A
 * 00000000103869C2: mov     eax, [edi+2Ch]
 * 00000000103869C5: push    eax
 * 00000000103869C6: mov     ecx, [eax]
 * 00000000103869C8: mov     esi, [ecx+18h]
 * 00000000103869CB: mov     ecx, esi; this
 * 00000000103869CD: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103869D3: call    esi
 * 00000000103869D5: jmp     short loc_10386A1A
 * 00000000103869D7: mov     eax, [edi+2Ch]
 * 00000000103869DA: push    [ebp+arg_4]
 * 00000000103869DD: push    eax
 * 00000000103869DE: mov     ecx, [eax]
 * 00000000103869E0: mov     esi, [ecx+10h]
 * 00000000103869E3: mov     ecx, esi; this
 * 00000000103869E5: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103869EB: call    esi
 * 00000000103869ED: mov     eax, [edi+18h]
 * 00000000103869F0: push    eax
 * 00000000103869F1: mov     ecx, [eax]
 * 00000000103869F3: mov     esi, [ecx+10h]
 * 00000000103869F6: mov     ecx, esi; this
 * 00000000103869F8: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103869FE: call    esi
 * 0000000010386A00: test    al, al
 * 0000000010386A02: jnz     short loc_10386A1A
 * 0000000010386A04: mov     eax, [edi+1Ch]
 * 0000000010386A07: push    [ebp+arg_4]
 * 0000000010386A0A: push    eax
 * 0000000010386A0B: mov     edx, [eax]
 * 0000000010386A0D: mov     esi, [edx+10h]
 * 0000000010386A10: mov     ecx, esi; this
 * 0000000010386A12: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010386A18: call    esi
 * 0000000010386A1A: mov     ecx, [ebp+arg_4]
 * 0000000010386A1D: push    ebx; this
 * 0000000010386A1E: call    ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z; ApplicationViewHelpers::GetWindowForView(IApplicationView *)
 * 0000000010386A23: push    eax
 * 0000000010386A24: lea     ecx, [edi-38h]
 * 0000000010386A27: call    ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z; CShellSnapComponent::_SendAppSnapUnsnapEvent(HWND__ *,ARRANGEMENT_COMPLETED_RESULT)
 * 0000000010386A2C: pop     edi
 * 0000000010386A2D: pop     esi
 * 0000000010386A2E: pop     ebx
 * 0000000010386A2F: test    eax, eax
 * 0000000010386A31: jns     short loc_10386A46
 * 0000000010386A33: mov     ecx, [ebp+4]
 * 0000000010386A36: mov     edx, 27Fh
 * 0000000010386A3B: push    eax; void *
 * 0000000010386A3C: push    offset aShellTwinuiSna_7; "shell\\twinui\\snapcomponent\\lib\\snap"...
 * 0000000010386A41: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010386A46: pop     ebp
 * 0000000010386A47: retn    0Ch
 */
