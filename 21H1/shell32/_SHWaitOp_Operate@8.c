/*
 * XREFs of _SHWaitOp_Operate@8 @ 0x698F79E7
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F7A0F (-SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHWaitOp_Operate@8 @ 0x698F79E7
 * Reason: Hex-Rays returned no pseudocode for 0x698F79E7
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F79E7: mov     edi, edi
 * 00000000698F79E9: push    esi; unsigned int
 * 00000000698F79EA: push    edx; dwProcessId
 * 00000000698F79EB: push    ecx; hData
 * 00000000698F79EC: call    ds:__imp__SHLockShared@8; SHLockShared(x,x)
 * 00000000698F79F2: mov     esi, eax
 * 00000000698F79F4: test    esi, esi
 * 00000000698F79F6: jz      short loc_698F7A0D
 * 00000000698F79F8: mov     ecx, [esi+4]
 * 00000000698F79FB: lea     edx, [esi+14h]
 * 00000000698F79FE: call    ?SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z; SHWaitOp_OperateInternal(ulong,_ITEMIDLIST_ABSOLUTE const *)
 * 00000000698F7A03: push    esi; pvData
 * 00000000698F7A04: mov     [esi+0Ch], eax
 * 00000000698F7A07: call    ds:__imp__SHUnlockShared@4; SHUnlockShared(x)
 * 00000000698F7A0D: pop     esi
 * 00000000698F7A0E: retn
 */
