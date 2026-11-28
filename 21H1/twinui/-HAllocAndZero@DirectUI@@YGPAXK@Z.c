/*
 * XREFs of ?HAllocAndZero@DirectUI@@YGPAXK@Z @ 0x101BCA76
 * Callers:
 *     _lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_::operator() @ 0x1014A632 (_lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_--operator().c)
 *     _lambda_80b1b4b19dbfb75da4e5beac2a4081f1_::operator() @ 0x1014A69F (_lambda_80b1b4b19dbfb75da4e5beac2a4081f1_--operator().c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?HAllocAndZero@DirectUI@@YGPAXK@Z @ 0x101BCA76
 * Reason: Hex-Rays returned no pseudocode for 0x101BCA76
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101BCA76: mov     edi, edi
 * 00000000101BCA78: push    ecx; dwBytes
 * 00000000101BCA79: push    8; dwFlags
 * 00000000101BCA7B: call    ds:__imp__GetProcessHeap@0; GetProcessHeap()
 * 00000000101BCA81: push    eax; hHeap
 * 00000000101BCA82: call    ds:__imp__HeapAlloc@12; HeapAlloc(x,x,x)
 * 00000000101BCA88: retn
 */
