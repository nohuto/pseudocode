/*
 * XREFs of ?EnsureShellItem@CallingAppHandler@@AAEJXZ @ 0x10284CEA
 * Callers:
 *     ?GetItem@CallingAppHandler@@UAGJPAPAUIShellItem@@@Z @ 0x10285050 (-GetItem@CallingAppHandler@@UAGJPAPAUIShellItem@@@Z.c)
 *     ?GetUIName@CallingAppHandler@@UAGJPAPAG@Z @ 0x102852E0 (-GetUIName@CallingAppHandler@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnsureShellItem@CallingAppHandler@@AAEJXZ @ 0x10284CEA
 * Reason: Hex-Rays returned no pseudocode for 0x10284CEA
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010284CEA: mov     edi, edi
 * 0000000010284CEC: push    ebp; char *
 * 0000000010284CED: mov     ebp, esp
 * 0000000010284CEF: push    esi; unsigned int
 * 0000000010284CF0: lea     eax, [ecx+18h]
 * 0000000010284CF3: xor     esi, esi
 * 0000000010284CF5: cmp     [eax], esi
 * 0000000010284CF7: jnz     short loc_10284D2B
 * 0000000010284CF9: push    eax; ppv
 * 0000000010284CFA: push    offset __GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe; riid
 * 0000000010284CFF: push    dword ptr [ecx+14h]; pszItem
 * 0000000010284D02: push    4000h; dwKFFlags
 * 0000000010284D07: push    offset _FOLDERID_AppsFolder; kfid
 * 0000000010284D0C: call    ds:__imp__SHCreateItemInKnownFolder@20; SHCreateItemInKnownFolder(x,x,x,x,x)
 * 0000000010284D12: mov     esi, eax
 * 0000000010284D14: test    esi, esi
 * 0000000010284D16: jns     short loc_10284D2B
 * 0000000010284D18: mov     ecx, [ebp+4]
 * 0000000010284D1B: mov     edx, 0B5h
 * 0000000010284D20: push    esi; void *
 * 0000000010284D21: push    offset aShellTwinuiImm; "shell\\twinui\\immersiveopenwithui\\lib"...
 * 0000000010284D26: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010284D2B: mov     eax, esi
 * 0000000010284D2D: pop     esi
 * 0000000010284D2E: pop     ebp
 * 0000000010284D2F: retn
 */
