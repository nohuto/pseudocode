/*
 * XREFs of _DllCanUnloadNow@0 @ 0x699567B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x699566F0 (-TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ @ 0x699567E0 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ @ 0x6995969A (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 */

/*
 * Hex-Rays decompilation failed for _DllCanUnloadNow@0 @ 0x699567B0
 * Reason: Hex-Rays returned no pseudocode for 0x699567B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699567B0: mov     edi, edi
 * 00000000699567B2: push    esi; unsigned __int16 *
 * 00000000699567B3: push    edi; struct Microsoft::WRL::Details::ModuleBase *
 * 00000000699567B4: call    ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ; Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create(void)
 * 00000000699567B9: mov     esi, eax
 * 00000000699567BB: push    esi; void *
 * 00000000699567BC: mov     ecx, [esi]
 * 00000000699567BE: mov     edi, [ecx+0Ch]
 * 00000000699567C1: cmp     edi, offset ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ; Microsoft::WRL::Details::ModuleBase::GetObjectCount(void)
 * 00000000699567C7: jnz     loc_699FCEC5
 * 00000000699567CD: call    ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ; Microsoft::WRL::Details::ModuleBase::GetObjectCount(void)
 * 00000000699567D2: test    eax, eax
 * 00000000699567D4: jz      loc_699FCED4
 * 00000000699567DA: xor     eax, eax
 * 00000000699567DC: pop     edi
 * 00000000699567DD: inc     eax
 * 00000000699567DE: pop     esi
 * 00000000699567DF: retn
 * 00000000699FCEC5: mov     ecx, edi
 * 00000000699FCEC7: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 00000000699FCECD: call    edi
 * 00000000699FCECF: jmp     loc_699567D2
 * 00000000699FCED4: push    0; this
 * 00000000699FCED6: mov     ecx, esi
 * 00000000699FCED8: call    ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z; Microsoft::WRL::Details::TerminateMap(Microsoft::WRL::Details::ModuleBase *,ushort const *,bool)
 * 00000000699FCEDD: jmp     loc_699567DA
 */
