/*
 * XREFs of ?v_Close@CMenuStaticToolbar@@UAEXXZ @ 0x698CF460
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Close@CMenuToolbarBase@@UAEXXZ @ 0x698CF4B0 (-v_Close@CMenuToolbarBase@@UAEXXZ.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x698CFE92 (-_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_Close@CMenuStaticToolbar@@UAEXXZ @ 0x698CF460
 * Reason: Hex-Rays returned no pseudocode for 0x698CF460
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698CF460: mov     edi, edi
 * 00000000698CF462: push    esi; pfnSubclass
 * 00000000698CF463: mov     esi, ecx
 * 00000000698CF465: cmp     dword ptr [esi+8], 0
 * 00000000698CF469: jz      short loc_698CF48B
 * 00000000698CF46B: sub     esp, 0Ch
 * 00000000698CF46E: lea     ecx, [esi+0C8h]; this
 * 00000000698CF474: call    ?_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z; CNotifySubclassWndProc::_UnregisterWindow(HWND__ *,_ITEMIDLIST_ABSOLUTE const *,uint)
 * 00000000698CF479: mov     ecx, [esi+8]
 * 00000000698CF47C: mov     edx, offset ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z; CNotifySubclassWndProc::s_SubclassWndProc(HWND__ *,uint,uint,long,uint,ulong)
 * 00000000698CF481: push    43484Eh; hWnd
 * 00000000698CF486: call    _RemoveWindowSubclass@12; RemoveWindowSubclass(x,x,x)
 * 00000000698CF48B: mov     ecx, esi; this
 * 00000000698CF48D: call    ?v_Close@CMenuToolbarBase@@UAEXXZ; CMenuToolbarBase::v_Close(void)
 * 00000000698CF492: mov     eax, [esi+0E0h]
 * 00000000698CF498: test    eax, eax
 * 00000000698CF49A: jnz     loc_699F4A12
 * 00000000698CF4A0: pop     esi
 * 00000000698CF4A1: retn
 * 00000000699F4A12: push    eax; hWnd
 * 00000000699F4A13: call    ds:__imp__DestroyWindow@4; DestroyWindow(x)
 * 00000000699F4A19: and     dword ptr [esi+0E0h], 0
 * 00000000699F4A20: pop     esi
 * 00000000699F4A21: retn
 */
