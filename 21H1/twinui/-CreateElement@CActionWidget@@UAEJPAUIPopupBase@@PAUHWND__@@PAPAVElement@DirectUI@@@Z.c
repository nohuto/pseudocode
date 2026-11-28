/*
 * XREFs of ?CreateElement@CActionWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x10402040
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x1035E7A0 (-Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV4.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateElement@CActionWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x10402040
 * Reason: Hex-Rays returned no pseudocode for 0x10402040
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010402040: mov     edi, edi
 * 0000000010402042: push    ebp; unsigned int *
 * 0000000010402043: mov     ebp, esp
 * 0000000010402045: push    [ebp+arg_8]; struct DirectUI::Element *
 * 0000000010402048: mov     edx, [ecx+10h]
 * 000000001040204B: push    ecx; struct ICommandInvoker *
 * 000000001040204C: push    ecx; struct IPopupBase *
 * 000000001040204D: push    dword ptr [ecx+1Ch]; struct ICommandInvoker *
 * 0000000010402050: mov     ecx, [ecx+4]
 * 0000000010402053: push    [ebp+arg_0]; struct IPopupBase *
 * 0000000010402056: call    ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z; SettingsButton::Create(ushort const *,ushort const *,IPopupBase *,ICommandInvoker *,DirectUI::Element *,ulong *,DirectUI::Element * *)
 * 000000001040205B: pop     ebp
 * 000000001040205C: retn    0Ch
 */
