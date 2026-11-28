/*
 * XREFs of ??_G?$DefaultModule@$00@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1019B570
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x1009E009 (-TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??_G?$DefaultModule@$00@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1019B570
 * Reason: Hex-Rays returned no pseudocode for 0x1019B570
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001019B570: mov     edi, edi
 * 000000001019B572: push    ebp; unsigned __int16 *
 * 000000001019B573: mov     ebp, esp
 * 000000001019B575: push    esi; struct Microsoft::WRL::Details::ModuleBase *
 * 000000001019B576: mov     esi, ecx
 * 000000001019B578: push    ecx; this
 * 000000001019B579: mov     dword ptr [esi], offset ??_7?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@6B@; const Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::`vftable'
 * 000000001019B57F: call    ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z; Microsoft::WRL::Details::TerminateMap(Microsoft::WRL::Details::ModuleBase *,ushort const *,bool)
 * 000000001019B584: and     ?module_@ModuleBase@Details@WRL@Microsoft@@2PAV1234@A, 0; Microsoft::WRL::Details::ModuleBase * Microsoft::WRL::Details::ModuleBase::module_
 * 000000001019B58B: test    [ebp+arg_0], 1
 * 000000001019B58F: mov     ?isInitialized@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@0_NA, 0; bool Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::isInitialized
 * 000000001019B596: jz      short loc_1019B5A0
 * 000000001019B598: push    esi
 * 000000001019B599: call    ds:__imp_??3@YAXPAX@Z; operator delete(void *)
 * 000000001019B59F: pop     ecx
 * 000000001019B5A0: mov     eax, esi
 * 000000001019B5A2: pop     esi
 * 000000001019B5A3: pop     ebp
 * 000000001019B5A4: retn    4
 */
