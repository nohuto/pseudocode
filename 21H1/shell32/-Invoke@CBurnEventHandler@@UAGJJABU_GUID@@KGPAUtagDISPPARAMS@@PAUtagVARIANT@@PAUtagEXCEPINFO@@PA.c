/*
 * XREFs of ?Invoke@CBurnEventHandler@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69A2A2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFFF4 (-Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CBurnEventHandler@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69A2A2B0
 * Reason: Hex-Rays returned no pseudocode for 0x69A2A2B0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A2A2B0: mov     edi, edi
 * 0000000069A2A2B2: push    ebp; struct tagEXCEPINFO *
 * 0000000069A2A2B3: mov     ebp, esp
 * 0000000069A2A2B5: push    [ebp+arg_20]; struct tagVARIANT *
 * 0000000069A2A2B8: mov     ecx, [ebp+this]
 * 0000000069A2A2BB: push    [ebp+arg_1C]; struct tagDISPPARAMS *
 * 0000000069A2A2BE: mov     edx, [ebp+arg_4]
 * 0000000069A2A2C1: push    [ebp+pvarg]; pvarg
 * 0000000069A2A2C4: lea     ecx, [ecx-14h]
 * 0000000069A2A2C7: push    [ebp+arg_14]; unsigned int
 * 0000000069A2A2CA: push    [ebp+arg_10]; struct _GUID *
 * 0000000069A2A2CD: push    [ebp+arg_C]; int
 * 0000000069A2A2D0: push    [ebp+arg_8]; this
 * 0000000069A2A2D3: call    ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z; CImpIDispatch::Invoke(long,_GUID const &,ulong,ushort,tagDISPPARAMS *,tagVARIANT *,tagEXCEPINFO *,uint *)
 * 0000000069A2A2D8: pop     ebp
 * 0000000069A2A2D9: retn    24h ; '$'
 */
