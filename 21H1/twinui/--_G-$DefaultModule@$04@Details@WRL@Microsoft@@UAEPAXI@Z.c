/*
 * XREFs of ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1019B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x1009E009 (-TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1019B5B0
 * Reason: Hex-Rays returned no pseudocode for 0x1019B5B0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001019B5B0: mov     edi, edi
 * 000000001019B5B2: push    ebp; unsigned __int16 *
 * 000000001019B5B3: mov     ebp, esp
 * 000000001019B5B5: push    esi; struct Microsoft::WRL::Details::ModuleBase *
 * 000000001019B5B6: mov     esi, ecx
 * 000000001019B5B8: push    ecx; this
 * 000000001019B5B9: mov     dword ptr [esi], offset ??_7?$DefaultModule@$04@Details@WRL@Microsoft@@6B@; const Microsoft::WRL::Details::DefaultModule<5>::`vftable'
 * 000000001019B5BF: call    ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z; Microsoft::WRL::Details::TerminateMap(Microsoft::WRL::Details::ModuleBase *,ushort const *,bool)
 * 000000001019B5C4: and     ?module_@ModuleBase@Details@WRL@Microsoft@@2PAV1234@A, 0; Microsoft::WRL::Details::ModuleBase * Microsoft::WRL::Details::ModuleBase::module_
 * 000000001019B5CB: test    [ebp+arg_0], 1
 * 000000001019B5CF: mov     ?isInitialized@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@0_NA, 0; bool Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::isInitialized
 * 000000001019B5D6: jz      short loc_1019B5E0
 * 000000001019B5D8: push    esi
 * 000000001019B5D9: call    ds:__imp_??3@YAXPAX@Z; operator delete(void *)
 * 000000001019B5DF: pop     ecx
 * 000000001019B5E0: mov     eax, esi
 * 000000001019B5E2: pop     esi
 * 000000001019B5E3: pop     ebp
 * 000000001019B5E4: retn    4
 */
