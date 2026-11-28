/*
 * XREFs of _DllGetClassObject@12 @ 0x100CAD70
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ @ 0x100A2977 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$00@Details@23@XZ @ 0x100A29A3 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _DllGetClassObject@12 @ 0x100CAD70
 * Reason: Hex-Rays returned no pseudocode for 0x100CAD70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100CAD70: mov     edi, edi
 * 00000000100CAD72: push    ebp; struct _GUID *
 * 00000000100CAD73: mov     ebp, esp
 * 00000000100CAD75: mov     ecx, [ebp+rclsid]
 * 00000000100CAD78: mov     edx, offset _CLSID_ActionExecutionBroker
 * 00000000100CAD7D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 00000000100CAD82: test    eax, eax
 * 00000000100CAD84: jnz     loc_10192093
 * 00000000100CAD8A: call    ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$00@Details@23@XZ; Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create(void)
 * 00000000100CAD8F: mov     ecx, eax; this
 * 00000000100CAD91: pop     ebp
 * 00000000100CAD92: jmp     ??$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z; Microsoft::WRL::Details::GetClassObject<1>(Microsoft::WRL::Details::ModuleBase *,ushort const *,_GUID const &,_GUID const &,void * *)
 * 0000000010192093: call    ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ; Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create(void)
 * 0000000010192098: mov     ecx, eax
 * 000000001019209A: pop     ebp
 * 000000001019209B: jmp     ??$GetClassObject@$04@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z; Microsoft::WRL::Details::GetClassObject<5>(Microsoft::WRL::Details::ModuleBase *,ushort const *,_GUID const &,_GUID const &,void * *)
 */
