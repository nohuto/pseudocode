/*
 * XREFs of ?SwitchToShellWindowInExplorerProcess@CNotificationManager@@UAGJXZ @ 0x102FDC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a395aef72b66de2081e26fcce16bad72___ @ 0x102FD8F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_a395aef72b66de2081e26fcce16bad72___.c)
 */

/*
 * Hex-Rays decompilation failed for ?SwitchToShellWindowInExplorerProcess@CNotificationManager@@UAGJXZ @ 0x102FDC20
 * Reason: Hex-Rays returned no pseudocode for 0x102FDC20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102FDC20: mov     edi, edi
 * 00000000102FDC22: push    ebp; char *
 * 00000000102FDC23: mov     ebp, esp
 * 00000000102FDC25: push    esi; unsigned int
 * 00000000102FDC26: push    ecx
 * 00000000102FDC27: call    ds:__imp__GetCurrentThreadId@0; GetCurrentThreadId()
 * 00000000102FDC2D: push    eax
 * 00000000102FDC2E: call    Windows__Internal__ComTaskPool__QueueTask__lambda_a395aef72b66de2081e26fcce16bad72___
 * 00000000102FDC33: mov     esi, eax
 * 00000000102FDC35: test    esi, esi
 * 00000000102FDC37: jns     short loc_102FDC50
 * 00000000102FDC39: mov     ecx, [ebp+4]
 * 00000000102FDC3C: mov     edx, 0BEh
 * 00000000102FDC41: push    esi; void *
 * 00000000102FDC42: push    offset aShellTwinuiNot; "shell\\twinui\\notifications\\manager\\"...
 * 00000000102FDC47: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102FDC4C: mov     eax, esi
 * 00000000102FDC4E: jmp     short loc_102FDC52
 * 00000000102FDC50: xor     eax, eax
 * 00000000102FDC52: pop     esi
 * 00000000102FDC53: pop     ebp
 * 00000000102FDC54: retn    4
 */
