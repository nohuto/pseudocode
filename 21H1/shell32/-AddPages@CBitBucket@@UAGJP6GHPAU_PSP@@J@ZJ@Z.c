/*
 * XREFs of ?AddPages@CBitBucket@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69AF2120
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z @ 0x69C26330 (-AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddPages@CBitBucket@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69AF2120
 * Reason: Hex-Rays returned no pseudocode for 0x69AF2120
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AF2120: mov     edi, edi
 * 0000000069AF2122: push    ebp; int
 * 0000000069AF2123: mov     ebp, esp
 * 0000000069AF2125: mov     eax, [ebp+this]
 * 0000000069AF2128: mov     edx, [ebp+arg_8]
 * 0000000069AF212B: mov     ecx, [ebp+arg_4]
 * 0000000069AF212E: push    dword ptr [eax+48h]; int (__stdcall *)(struct _PSP *, int)
 * 0000000069AF2131: call    ?AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z; AddRecycleBinPropPages(int (*)(_PSP *,long),long,IRecycleBinManager *)
 * 0000000069AF2136: pop     ebp
 * 0000000069AF2137: retn    0Ch
 */
