/*
 * XREFs of ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UAGJPAPAUIUnknown@@@Z @ 0x698E59D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E59EF (--$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1-g_szSyncProviderLinks@@3QB.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UAGJPAPAUIUnknown@@@Z @ 0x698E59D0
 * Reason: Hex-Rays returned no pseudocode for 0x698E59D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698E59D0: mov     edi, edi
 * 00000000698E59D2: push    ebp; char *
 * 00000000698E59D3: mov     ebp, esp
 * 00000000698E59D5: mov     ecx, [ebp+arg_4]; ppv
 * 00000000698E59D8: push    esi; unsigned int
 * 00000000698E59D9: call    ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YGJPAPAUIUnknown@@@Z; FrameModule_CreateInnerObjectImpl<SyncProviderRecycleBinLinks,&ushort const * const g_szSyncProviderLinks>(IUnknown * *)
 * 00000000698E59DE: mov     esi, eax
 * 00000000698E59E0: test    esi, esi
 * 00000000698E59E2: js      loc_699F8A08
 * 00000000698E59E8: xor     eax, eax
 * 00000000698E59EA: pop     esi
 * 00000000698E59EB: pop     ebp
 * 00000000698E59EC: retn    8
 * 00000000699F8A08: mov     ecx, [ebp+4]
 * 00000000699F8A0B: mov     edx, 0EFh
 * 00000000699F8A10: push    esi; void *
 * 00000000699F8A11: push    offset aShellShell32Sy; "shell\\shell32\\syncproviderrecyclebin."...
 * 00000000699F8A16: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699F8A1B: mov     eax, esi
 * 00000000699F8A1D: jmp     loc_698E59EA
 */
