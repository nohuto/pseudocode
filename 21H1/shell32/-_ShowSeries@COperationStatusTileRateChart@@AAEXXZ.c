/*
 * XREFs of ?_ShowSeries@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2AFF1
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D15F (-ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 * Callees:
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A752 (-_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_ShowSeries@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2AFF1
 * Reason: Hex-Rays returned no pseudocode for 0x69B2AFF1
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B2AFF1: mov     edi, edi
 * 0000000069B2AFF3: push    esi; lParam
 * 0000000069B2AFF4: mov     esi, ecx
 * 0000000069B2AFF6: cmp     byte ptr [esi+7AEh], 0
 * 0000000069B2AFFD: jz      short loc_69B2B029
 * 0000000069B2AFFF: push    dword ptr [esi+0A4h]; unsigned int
 * 0000000069B2B005: mov     byte ptr [esi+7AEh], 0
 * 0000000069B2B00C: push    dword ptr [esi+7CCh]; int
 * 0000000069B2B012: call    ?_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z; COperationStatusTileRateChart::_SetSeriesColors(int,ulong)
 * 0000000069B2B017: push    0
 * 0000000069B2B019: push    0; wParam
 * 0000000069B2B01B: push    410h; Msg
 * 0000000069B2B020: push    dword ptr [esi+0Ch]; hWnd
 * 0000000069B2B023: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B2B029: pop     esi
 * 0000000069B2B02A: retn
 */
