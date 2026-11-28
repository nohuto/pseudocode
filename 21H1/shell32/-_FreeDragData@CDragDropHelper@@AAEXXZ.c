/*
 * XREFs of ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3
 * Callers:
 *     ??_GCDragDropHelper@@QAEPAXI@Z @ 0x69A8E611 (--_GCDragDropHelper@@QAEPAXI@Z.c)
 *     ?DragLeave@CDragDropHelper@@UAGJXZ @ 0x69A8EB90 (-DragLeave@CDragDropHelper@@UAGJXZ.c)
 *     ?Drop@CDragDropHelper@@UAGJPAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8ED90 (-Drop@CDragDropHelper@@UAGJPAUIDataObject@@PAUtagPOINT@@K@Z.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z @ 0x69A8EE80 (-InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0 (-InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z.c)
 *     _DAD_DragLeave@0 @ 0x69A92010 (_DAD_DragLeave@0.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YGXPAUHWND__@@_NK@Z @ 0x69A8E78B (-AttachWindowToPrimaryTray@TrayHelpers@@YGXPAUHWND__@@_NK@Z.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3
 * Reason: Hex-Rays returned no pseudocode for 0x69A90CC3
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A90CC3: mov     edi, edi
 * 0000000069A90CC5: push    ebx; unsigned int
 * 0000000069A90CC6: push    esi; unsigned int
 * 0000000069A90CC7: mov     esi, ecx
 * 0000000069A90CC9: xor     ebx, ebx
 * 0000000069A90CCB: mov     byte ptr [esi+4A8h], 1
 * 0000000069A90CD2: cmp     [esi+20h], ebx
 * 0000000069A90CD5: jz      short loc_69A90CE3
 * 0000000069A90CD7: push    dword ptr [esi+20h]; hdc
 * 0000000069A90CDA: call    ds:__imp__DeleteDC@4; DeleteDC(x)
 * 0000000069A90CE0: mov     [esi+20h], ebx
 * 0000000069A90CE3: mov     ecx, [esi+18h]
 * 0000000069A90CE6: test    ecx, ecx
 * 0000000069A90CE8: jz      short loc_69A90D05
 * 0000000069A90CEA: push    ecx; this
 * 0000000069A90CEB: xor     dl, dl
 * 0000000069A90CED: call    ?AttachWindowToPrimaryTray@TrayHelpers@@YGXPAUHWND__@@_NK@Z; TrayHelpers::AttachWindowToPrimaryTray(HWND__ *,bool,ulong)
 * 0000000069A90CF2: push    ebx
 * 0000000069A90CF3: push    ebx; wParam
 * 0000000069A90CF4: push    401h; Msg
 * 0000000069A90CF9: push    dword ptr [esi+18h]; hWnd
 * 0000000069A90CFC: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069A90D02: mov     [esi+18h], ebx
 * 0000000069A90D05: cmp     [esi+34h], ebx
 * 0000000069A90D08: jz      short loc_69A90D16
 * 0000000069A90D0A: push    dword ptr [esi+34h]; ho
 * 0000000069A90D0D: call    ds:__imp__DeleteObject@4; DeleteObject(x)
 * 0000000069A90D13: mov     [esi+34h], ebx
 * 0000000069A90D16: cmp     [esi+48h], ebx
 * 0000000069A90D19: jz      short loc_69A90D27
 * 0000000069A90D1B: push    dword ptr [esi+48h]; hdc
 * 0000000069A90D1E: call    ds:__imp__DeleteDC@4; DeleteDC(x)
 * 0000000069A90D24: mov     [esi+48h], ebx
 * 0000000069A90D27: cmp     [esi+4Ch], ebx
 * 0000000069A90D2A: jz      short loc_69A90D38
 * 0000000069A90D2C: push    dword ptr [esi+4Ch]; ho
 * 0000000069A90D2F: call    ds:__imp__DeleteObject@4; DeleteObject(x)
 * 0000000069A90D35: mov     [esi+4Ch], ebx
 * 0000000069A90D38: cmp     [esi+70h], ebx
 * 0000000069A90D3B: jz      short loc_69A90D49
 * 0000000069A90D3D: push    dword ptr [esi+70h]; hTheme
 * 0000000069A90D40: call    ds:__imp__CloseThemeData@4; CloseThemeData(x)
 * 0000000069A90D46: mov     [esi+70h], ebx
 * 0000000069A90D49: push    edi
 * 0000000069A90D4A: push    6
 * 0000000069A90D4C: pop     ecx
 * 0000000069A90D4D: xor     eax, eax
 * 0000000069A90D4F: lea     edi, [esi+24h]
 * 0000000069A90D52: rep stosd
 * 0000000069A90D54: mov     ecx, [esi+64h]
 * 0000000069A90D57: mov     [esi+0Ch], ebx
 * 0000000069A90D5A: mov     [esi+1Ch], ebx
 * 0000000069A90D5D: pop     edi
 * 0000000069A90D5E: test    ecx, ecx
 * 0000000069A90D60: jz      short loc_69A90DAC
 * 0000000069A90D62: mov     eax, dword_69D43C34
 * 0000000069A90D67: test    eax, eax
 * 0000000069A90D69: jnz     short loc_69A90D7E
 * 0000000069A90D6B: push    offset aIsshowinglayer; "IsShowingLayered"
 * 0000000069A90D70: call    ds:__imp__RegisterClipboardFormatW@4; RegisterClipboardFormatW(x)
 * 0000000069A90D76: mov     ecx, [esi+64h]
 * 0000000069A90D79: mov     dword_69D43C34, eax
 * 0000000069A90D7E: push    ebx; struct IDataObject *
 * 0000000069A90D7F: movzx   edx, ax
 * 0000000069A90D82: call    ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z; DataObj_SetDWORDOpt(IDataObject *,uint,ulong)
 * 0000000069A90D87: mov     eax, dword_69D43C20
 * 0000000069A90D8C: test    eax, eax
 * 0000000069A90D8E: jnz     short loc_69A90DA0
 * 0000000069A90D90: push    offset aIsshowingtext; "IsShowingText"
 * 0000000069A90D95: call    ds:__imp__RegisterClipboardFormatW@4; RegisterClipboardFormatW(x)
 * 0000000069A90D9B: mov     dword_69D43C20, eax
 * 0000000069A90DA0: mov     ecx, [esi+64h]
 * 0000000069A90DA3: push    ebx; struct IDataObject *
 * 0000000069A90DA4: movzx   edx, ax
 * 0000000069A90DA7: call    ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z; DataObj_SetDWORDOpt(IDataObject *,uint,ulong)
 * 0000000069A90DAC: push    414h; Size
 * 0000000069A90DB1: mov     [esi+78h], ebx
 * 0000000069A90DB4: lea     eax, [esi+8Ch]
 * 0000000069A90DBA: mov     [esi+74h], ebx
 * 0000000069A90DBD: mov     [esi+84h], ebx
 * 0000000069A90DC3: mov     [esi+68h], ebx
 * 0000000069A90DC6: push    ebx; Val
 * 0000000069A90DC7: mov     [esi+5Ch], ebx
 * 0000000069A90DCA: push    eax; void *
 * 0000000069A90DCB: mov     [esi+60h], ebx
 * 0000000069A90DCE: call    _memset
 * 0000000069A90DD3: add     esp, 0Ch
 * 0000000069A90DD6: mov     [esi+4A0h], ebx
 * 0000000069A90DDC: lea     ecx, [esi+10h]
 * 0000000069A90DDF: call    ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z; SafeRelease<IBrowserProgressSessionProvider>(IBrowserProgressSessionProvider * *)
 * 0000000069A90DE4: mov     [esi+4A8h], bl
 * 0000000069A90DEA: pop     esi
 * 0000000069A90DEB: pop     ebx
 * 0000000069A90DEC: retn
 */
