/*
 * XREFs of ?PopupClose@CMenuToolbarBase@@QAEXXZ @ 0x69CDF149
 * Callers:
 *     ?SetSubMenu@CMenuBand@@UAGJPAUIMenuPopup@@H@Z @ 0x69CD5C40 (-SetSubMenu@CMenuBand@@UAGJPAUIMenuPopup@@H@Z.c)
 * Callees:
 *     ?_PressBtn@CMenuToolbarBase@@IAEXHH@Z @ 0x69CE138D (-_PressBtn@CMenuToolbarBase@@IAEXHH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?PopupClose@CMenuToolbarBase@@QAEXXZ @ 0x69CDF149
 * Reason: Hex-Rays returned no pseudocode for 0x69CDF149
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CDF149: mov     edi, edi
 * 0000000069CDF14B: push    esi; lParam
 * 0000000069CDF14C: mov     esi, ecx
 * 0000000069CDF14E: mov     eax, [esi+14h]
 * 0000000069CDF151: cmp     dword ptr [eax+4Ch], 0FFFFFFFFh
 * 0000000069CDF155: jz      short loc_69CDF1BC
 * 0000000069CDF157: push    0; int
 * 0000000069CDF159: push    dword ptr [eax+4Ch]; int
 * 0000000069CDF15C: call    ?_PressBtn@CMenuToolbarBase@@IAEXHH@Z; CMenuToolbarBase::_PressBtn(int,int)
 * 0000000069CDF161: mov     eax, [esi+14h]
 * 0000000069CDF164: push    0
 * 0000000069CDF166: push    dword ptr [eax+4Ch]; wParam
 * 0000000069CDF169: push    419h; Msg
 * 0000000069CDF16E: push    dword ptr [esi+8]; hWnd
 * 0000000069CDF171: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CDF177: mov     ecx, [esi+18h]
 * 0000000069CDF17A: and     ecx, 10000000h
 * 0000000069CDF180: neg     ecx
 * 0000000069CDF182: sbb     ecx, ecx
 * 0000000069CDF184: and     ecx, 80000000h
 * 0000000069CDF18A: inc     eax
 * 0000000069CDF18B: or      ecx, eax
 * 0000000069CDF18D: push    ecx; idChild
 * 0000000069CDF18E: push    0FFFFFFFCh; idObject
 * 0000000069CDF190: push    dword ptr [esi+8]; hwnd
 * 0000000069CDF193: push    8005h; event
 * 0000000069CDF198: call    ds:__imp__NotifyWinEvent@16; NotifyWinEvent(x,x,x,x)
 * 0000000069CDF19E: mov     eax, [esi+14h]
 * 0000000069CDF1A1: and     dword ptr [eax+0BCh], 0FFFFFFEFh
 * 0000000069CDF1A8: mov     eax, [esi+14h]
 * 0000000069CDF1AB: and     dword ptr [eax+0BCh], 0FFFFF7FFh
 * 0000000069CDF1B5: mov     eax, [esi+14h]
 * 0000000069CDF1B8: or      dword ptr [eax+4Ch], 0FFFFFFFFh
 * 0000000069CDF1BC: pop     esi
 * 0000000069CDF1BD: retn
 */
