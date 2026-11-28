/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QAEJPAUIPrivilegedPresentationOperations@@PAUIPrivilegedArrangementOperations@@@Z @ 0x1034919B
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PAUIPrivilegedPresentationOperations@@PAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YGJPAPAVRemoteAppPrivilegedOperationBroker@@$$QAPAUIPrivilegedPresentationOperations@@$$QAPAUIPrivilegedArrangementOperations@@@Z @ 0x10348DFA (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PAUIPrivilegedPresentationOperation.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QAEJPAUIPrivilegedPresentationOperations@@PAUIPrivilegedArrangementOperations@@@Z @ 0x1034919B
 * Reason: Hex-Rays returned no pseudocode for 0x1034919B
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001034919B: mov     edi, edi
 * 000000001034919D: push    ebp; char *
 * 000000001034919E: mov     ebp, esp
 * 00000000103491A0: cmp     [ebp+arg_0], 0
 * 00000000103491A4: push    esi; unsigned int
 * 00000000103491A5: mov     esi, ecx
 * 00000000103491A7: jnz     short loc_103491C3
 * 00000000103491A9: mov     esi, 80070057h
 * 00000000103491AE: push    esi; void *
 * 00000000103491AF: push    offset aShellTwinuiRem_0; "shell\\twinui\\remoteapp\\lib\\remoteap"...
 * 00000000103491B4: push    0Ah
 * 00000000103491B6: mov     ecx, [ebp+4]
 * 00000000103491B9: pop     edx
 * 00000000103491BA: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103491BF: mov     eax, esi
 * 00000000103491C1: jmp     short loc_103491F0
 * 00000000103491C3: cmp     [ebp+arg_4], 0
 * 00000000103491C7: jnz     short loc_103491D8
 * 00000000103491C9: mov     esi, 80070057h
 * 00000000103491CE: push    esi
 * 00000000103491CF: push    offset aShellTwinuiRem_0; "shell\\twinui\\remoteapp\\lib\\remoteap"...
 * 00000000103491D4: push    0Bh
 * 00000000103491D6: jmp     short loc_103491B6
 * 00000000103491D8: push    [ebp+arg_0]
 * 00000000103491DB: lea     ecx, [esi+0Ch]
 * 00000000103491DE: call    ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(Windows::Foundation::Collections::IObservableVector<IInspectable *> *)
 * 00000000103491E3: push    [ebp+arg_4]
 * 00000000103491E6: lea     ecx, [esi+10h]
 * 00000000103491E9: call    ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(Windows::Foundation::Collections::IObservableVector<IInspectable *> *)
 * 00000000103491EE: xor     eax, eax
 * 00000000103491F0: pop     esi
 * 00000000103491F1: pop     ebp
 * 00000000103491F2: retn    8
 */
