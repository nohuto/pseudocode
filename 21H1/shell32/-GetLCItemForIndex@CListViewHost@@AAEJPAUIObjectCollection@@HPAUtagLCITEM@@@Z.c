/*
 * XREFs of ?GetLCItemForIndex@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagLCITEM@@@Z @ 0x69C02257
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetLCItemForIndex@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagLCITEM@@@Z @ 0x69C02257
 * Reason: Hex-Rays returned no pseudocode for 0x69C02257
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C02257: mov     edi, edi
 * 0000000069C02259: push    ebp; char *
 * 0000000069C0225A: mov     ebp, esp
 * 0000000069C0225C: mov     ecx, [ebp+arg_8]
 * 0000000069C0225F: mov     edx, [ebp+arg_0]
 * 0000000069C02262: push    esi; unsigned int
 * 0000000069C02263: push    ecx
 * 0000000069C02264: and     dword ptr [ecx], 0
 * 0000000069C02267: or      dword ptr [ecx+4], 0FFFFFFFFh
 * 0000000069C0226B: mov     eax, [edx]
 * 0000000069C0226D: push    offset __GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987
 * 0000000069C02272: push    [ebp+arg_4]; unsigned int
 * 0000000069C02275: mov     esi, [eax+10h]
 * 0000000069C02278: mov     ecx, esi
 * 0000000069C0227A: push    edx; void *
 * 0000000069C0227B: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C02281: call    esi
 * 0000000069C02283: mov     esi, eax
 * 0000000069C02285: test    esi, esi
 * 0000000069C02287: jns     short loc_69C022A0
 * 0000000069C02289: mov     ecx, [ebp+4]
 * 0000000069C0228C: mov     edx, 3A1h
 * 0000000069C02291: push    esi; void *
 * 0000000069C02292: push    offset aShellShell32Li; "shell\\shell32\\listviewhost.cpp"
 * 0000000069C02297: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069C0229C: mov     eax, esi
 * 0000000069C0229E: jmp     short loc_69C022A2
 * 0000000069C022A0: xor     eax, eax
 * 0000000069C022A2: pop     esi
 * 0000000069C022A3: pop     ebp
 * 0000000069C022A4: retn    0Ch
 */
