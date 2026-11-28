/*
 * XREFs of ?Invoke@CShellDispatch@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFFF4 (-Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CShellDispatch@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFED0
 * Reason: Hex-Rays returned no pseudocode for 0x698FFED0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FFED0: mov     edi, edi
 * 00000000698FFED2: push    ebp; struct tagEXCEPINFO *
 * 00000000698FFED3: mov     ebp, esp
 * 00000000698FFED5: push    [ebp+arg_20]; struct tagVARIANT *
 * 00000000698FFED8: mov     ecx, [ebp+this]
 * 00000000698FFEDB: push    [ebp+arg_1C]; struct tagDISPPARAMS *
 * 00000000698FFEDE: mov     edx, [ebp+arg_4]
 * 00000000698FFEE1: push    [ebp+pvarg]; pvarg
 * 00000000698FFEE4: lea     ecx, [ecx+0Ch]
 * 00000000698FFEE7: push    [ebp+arg_14]; unsigned int
 * 00000000698FFEEA: push    [ebp+arg_10]; struct _GUID *
 * 00000000698FFEED: push    [ebp+arg_C]; int
 * 00000000698FFEF0: push    [ebp+arg_8]; this
 * 00000000698FFEF3: call    ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z; CImpIDispatch::Invoke(long,_GUID const &,ulong,ushort,tagDISPPARAMS *,tagVARIANT *,tagEXCEPINFO *,uint *)
 * 00000000698FFEF8: pop     ebp
 * 00000000698FFEF9: retn    24h ; '$'
 */
