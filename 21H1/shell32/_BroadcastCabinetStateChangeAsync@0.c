/*
 * XREFs of _BroadcastCabinetStateChangeAsync@0 @ 0x69CB3A88
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     _BroadcastAdvancedSettingChangeAsync@0 @ 0x69CB3A30 (_BroadcastAdvancedSettingChangeAsync@0.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_49ebae49e821fea16c00782fe3625b10___ @ 0x69CB379E (Windows--Internal--ComTaskPool--QueueTask__lambda_49ebae49e821fea16c00782fe3625b10___.c)
 */

/*
 * Hex-Rays decompilation failed for _BroadcastCabinetStateChangeAsync@0 @ 0x69CB3A88
 * Reason: Hex-Rays returned no pseudocode for 0x69CB3A88
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CB3A88: mov     edi, edi
 * 0000000069CB3A8A: push    esi; lParam
 * 0000000069CB3A8B: xor     esi, esi
 * 0000000069CB3A8D: push    esi; lpszWindow
 * 0000000069CB3A8E: push    offset aProgman_0; "Progman"
 * 0000000069CB3A93: push    esi; hWndChildAfter
 * 0000000069CB3A94: push    esi; hWndParent
 * 0000000069CB3A95: call    ds:__imp__FindWindowExW@16; FindWindowExW(x,x,x,x)
 * 0000000069CB3A9B: test    eax, eax
 * 0000000069CB3A9D: jz      short loc_69CB3AB1
 * 0000000069CB3A9F: push    esi
 * 0000000069CB3AA0: push    0A220h; wParam
 * 0000000069CB3AA5: push    111h; Msg
 * 0000000069CB3AAA: push    eax; hWnd
 * 0000000069CB3AAB: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CB3AB1: push    ecx
 * 0000000069CB3AB2: call    ds:__imp__GetCurrentThreadId@0; GetCurrentThreadId()
 * 0000000069CB3AB8: push    eax
 * 0000000069CB3AB9: call    Windows__Internal__ComTaskPool__QueueTask__lambda_49ebae49e821fea16c00782fe3625b10___
 * 0000000069CB3ABE: pop     esi
 * 0000000069CB3ABF: retn
 */
