/*
 * XREFs of ?Invoke@CFolderItem@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CC7CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFFF4 (-Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CFolderItem@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CC7CB0
 * Reason: Hex-Rays returned no pseudocode for 0x69CC7CB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CC7CB0: mov     edi, edi
 * 0000000069CC7CB2: push    ebp; struct tagEXCEPINFO *
 * 0000000069CC7CB3: mov     ebp, esp
 * 0000000069CC7CB5: push    [ebp+arg_20]; struct tagVARIANT *
 * 0000000069CC7CB8: mov     ecx, [ebp+this]
 * 0000000069CC7CBB: push    [ebp+arg_1C]; struct tagDISPPARAMS *
 * 0000000069CC7CBE: mov     edx, [ebp+arg_4]
 * 0000000069CC7CC1: push    [ebp+pvarg]; pvarg
 * 0000000069CC7CC4: lea     ecx, [ecx+14h]
 * 0000000069CC7CC7: push    [ebp+arg_14]; unsigned int
 * 0000000069CC7CCA: push    [ebp+arg_10]; struct _GUID *
 * 0000000069CC7CCD: push    [ebp+arg_C]; int
 * 0000000069CC7CD0: push    [ebp+arg_8]; this
 * 0000000069CC7CD3: call    ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z; CImpIDispatch::Invoke(long,_GUID const &,ulong,ushort,tagDISPPARAMS *,tagVARIANT *,tagEXCEPINFO *,uint *)
 * 0000000069CC7CD8: pop     ebp
 * 0000000069CC7CD9: retn    24h ; '$'
 */
