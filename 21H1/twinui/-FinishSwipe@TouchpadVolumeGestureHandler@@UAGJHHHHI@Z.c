/*
 * XREFs of ?FinishSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z @ 0x103B7FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z @ 0x103B7F40 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?FinishSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z @ 0x103B7FF0
 * Reason: Hex-Rays returned no pseudocode for 0x103B7FF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B7FF0: mov     edi, edi
 * 00000000103B7FF2: push    ebp; char *
 * 00000000103B7FF3: mov     ebp, esp
 * 00000000103B7FF5: push    esi; unsigned int
 * 00000000103B7FF6: push    [ebp+arg_14]; unsigned int
 * 00000000103B7FF9: mov     esi, [ebp+this]
 * 00000000103B7FFC: push    [ebp+arg_10]; int
 * 00000000103B7FFF: push    [ebp+arg_C]; int
 * 00000000103B8002: push    [ebp+arg_8]; int
 * 00000000103B8005: push    [ebp+arg_4]; int
 * 00000000103B8008: push    esi; this
 * 00000000103B8009: call    ?ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z; TouchpadVolumeGestureHandler::ContinueSwipe(int,int,int,int,uint)
 * 00000000103B800E: test    eax, eax
 * 00000000103B8010: jns     short loc_103B8025
 * 00000000103B8012: mov     ecx, [ebp+4]
 * 00000000103B8015: mov     edx, 0C8h
 * 00000000103B801A: push    eax; void *
 * 00000000103B801B: push    offset aShellTwinuiTou_6; "shell\\twinui\\touchpadactions\\lib\\to"...
 * 00000000103B8020: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103B8025: lea     ecx, [esi+10h]
 * 00000000103B8028: call    ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(void)
 * 00000000103B802D: xor     eax, eax
 * 00000000103B802F: pop     esi
 * 00000000103B8030: pop     ebp
 * 00000000103B8031: retn    18h
 */
