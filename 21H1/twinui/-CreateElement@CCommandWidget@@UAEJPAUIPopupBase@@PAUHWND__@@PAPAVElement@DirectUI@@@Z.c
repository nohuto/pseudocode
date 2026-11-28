/*
 * XREFs of ?CreateElement@CCommandWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103671B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x10361D50 (-Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAK.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateElement@CCommandWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103671B0
 * Reason: Hex-Rays returned no pseudocode for 0x103671B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103671B0: mov     edi, edi
 * 00000000103671B2: push    ebp; unsigned int *
 * 00000000103671B3: mov     ebp, esp
 * 00000000103671B5: push    [ebp+arg_8]; struct DirectUI::Element *
 * 00000000103671B8: mov     edx, [ecx+10h]
 * 00000000103671BB: push    ecx; struct ICommandInvoker *
 * 00000000103671BC: push    ecx; struct IPopupBase *
 * 00000000103671BD: push    dword ptr [ecx+1Ch]; struct ICommandInvoker *
 * 00000000103671C0: mov     ecx, [ecx+4]
 * 00000000103671C3: push    [ebp+arg_0]; struct IPopupBase *
 * 00000000103671C6: call    ?Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z; AccountsCommandsLink::Create(ushort const *,ushort const *,IPopupBase *,ICommandInvoker *,DirectUI::Element *,ulong *,DirectUI::Element * *)
 * 00000000103671CB: pop     ebp
 * 00000000103671CC: retn    0Ch
 */
