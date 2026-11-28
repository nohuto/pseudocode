/*
 * XREFs of ?GetWowCplInfo@COpenControlPanel@@UAGJPBGPAPAUHICON__@@PAH@Z @ 0x69AF0D50
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z @ 0x69A7E5FE (-CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetWowCplInfo@COpenControlPanel@@UAGJPBGPAPAUHICON__@@PAH@Z @ 0x69AF0D50
 * Reason: Hex-Rays returned no pseudocode for 0x69AF0D50
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AF0D50: mov     edi, edi
 * 0000000069AF0D52: push    ebp; HICON *
 * 0000000069AF0D53: mov     ebp, esp
 * 0000000069AF0D55: push    [ebp+arg_C]; bool
 * 0000000069AF0D58: mov     ecx, [ebp+arg_4]
 * 0000000069AF0D5B: xor     dl, dl
 * 0000000069AF0D5D: push    [ebp+arg_8]; unsigned __int16 *
 * 0000000069AF0D60: call    ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z; CPL_FindCPLInfo(ushort const *,bool,HICON__ * *,int *)
 * 0000000069AF0D65: pop     ebp
 * 0000000069AF0D66: retn    10h
 */
