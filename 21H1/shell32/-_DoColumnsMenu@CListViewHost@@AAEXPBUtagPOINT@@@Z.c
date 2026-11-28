/*
 * XREFs of ?_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z @ 0x69C04624
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z @ 0x699771C4 (-_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AAEHH@Z @ 0x69C04088 (-_ColumnIndexToOrder@CListViewHost@@AAEHH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z @ 0x69C04624
 * Reason: Hex-Rays returned no pseudocode for 0x69C04624
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C04624: push    8
 * 0000000069C04626: push    38h ; '8'
 * 0000000069C04628: mov     eax, offset loc_699C9A17
 * 0000000069C0462D: call    __EH_prolog3_GS_align
 * 0000000069C04632: mov     eax, ecx
 * 0000000069C04634: mov     [ebp-44h], eax
 * 0000000069C04637: mov     ecx, [ebx+8]
 * 0000000069C0463A: push    0
 * 0000000069C0463C: push    0; wParam
 * 0000000069C0463E: push    10B3h; Msg
 * 0000000069C04643: push    dword ptr [eax+1E4h]; hWnd
 * 0000000069C04649: mov     [ebp-48h], ecx
 * 0000000069C0464C: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C04652: mov     eax, [ebp-44h]
 * 0000000069C04655: lea     edi, [ebp-3Ch]
 * 0000000069C04658: push    5
 * 0000000069C0465A: pop     ecx
 * 0000000069C0465B: mov     esi, offset _PKEY_Null
 * 0000000069C04660: rep movsd
 * 0000000069C04662: mov     ecx, [eax+200h]
 * 0000000069C04668: mov     eax, [ecx]
 * 0000000069C0466A: mov     esi, [eax+104h]
 * 0000000069C04670: lea     eax, [ebp-40h]
 * 0000000069C04673: push    eax; unsigned int
 * 0000000069C04674: push    ecx; void *
 * 0000000069C04675: mov     ecx, esi
 * 0000000069C04677: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C0467D: call    esi
 * 0000000069C0467F: mov     esi, [ebp-48h]
 * 0000000069C04682: test    eax, eax
 * 0000000069C04684: js      short loc_69C046F0
 * 0000000069C04686: xor     eax, eax
 * 0000000069C04688: lea     edi, [ebp-24h]
 * 0000000069C0468B: stosd
 * 0000000069C0468C: stosd
 * 0000000069C0468D: stosd
 * 0000000069C0468E: mov     eax, [esi]
 * 0000000069C04690: mov     [ebp-28h], eax
 * 0000000069C04693: mov     eax, [esi+4]
 * 0000000069C04696: mov     [ebp-24h], eax
 * 0000000069C04699: lea     eax, [ebp-28h]
 * 0000000069C0469C: push    eax; lpPoint
 * 0000000069C0469D: push    dword ptr [ebp-40h]; hWnd
 * 0000000069C046A0: call    ds:__imp__ScreenToClient@8; ScreenToClient(x,x)
 * 0000000069C046A6: test    eax, eax
 * 0000000069C046A8: jz      short loc_69C046F0
 * 0000000069C046AA: lea     eax, [ebp-28h]
 * 0000000069C046AD: push    eax
 * 0000000069C046AE: push    0; wParam
 * 0000000069C046B0: push    1206h; Msg
 * 0000000069C046B5: push    dword ptr [ebp-40h]; hWnd
 * 0000000069C046B8: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C046BE: mov     edx, eax
 * 0000000069C046C0: cmp     edx, 0FFFFFFFFh
 * 0000000069C046C3: jz      short loc_69C046F0
 * 0000000069C046C5: mov     eax, [ebp-44h]
 * 0000000069C046C8: push    edx; int
 * 0000000069C046C9: mov     esi, [eax+270h]
 * 0000000069C046CF: mov     ecx, [esi]
 * 0000000069C046D1: mov     edi, [ecx+68h]
 * 0000000069C046D4: mov     ecx, eax; this
 * 0000000069C046D6: call    ?_ColumnIndexToOrder@CListViewHost@@AAEHH@Z; CListViewHost::_ColumnIndexToOrder(int)
 * 0000000069C046DB: lea     ecx, [ebp-3Ch]
 * 0000000069C046DE: push    ecx
 * 0000000069C046DF: push    eax
 * 0000000069C046E0: push    1; unsigned int
 * 0000000069C046E2: push    esi; void *
 * 0000000069C046E3: mov     ecx, edi
 * 0000000069C046E5: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C046EB: call    edi
 * 0000000069C046ED: mov     esi, [ebp-48h]
 * 0000000069C046F0: and     dword ptr [ebp-18h], 0
 * 0000000069C046F4: mov     ecx, [ebp-44h]; this
 * 0000000069C046F7: lea     eax, [ebp-18h]
 * 0000000069C046FA: and     dword ptr [ebp-4], 0
 * 0000000069C046FE: push    eax; struct IListControlHost **
 * 0000000069C046FF: call    ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z; CListViewHost::_GetHost(IListControlHost * *)
 * 0000000069C04704: test    eax, eax
 * 0000000069C04706: js      short loc_69C0472E
 * 0000000069C04708: mov     eax, [ebp-18h]
 * 0000000069C0470B: push    esi
 * 0000000069C0470C: sub     esp, 14h
 * 0000000069C0470F: lea     esi, [ebp-3Ch]
 * 0000000069C04712: mov     edx, [eax]
 * 0000000069C04714: mov     [ebp-44h], edx
 * 0000000069C04717: push    5
 * 0000000069C04719: pop     ecx
 * 0000000069C0471A: mov     edi, esp
 * 0000000069C0471C: rep movsd
 * 0000000069C0471E: mov     ecx, [edx+2Ch]
 * 0000000069C04721: push    eax; void *
 * 0000000069C04722: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C04728: mov     eax, [ebp-44h]
 * 0000000069C0472B: call    dword ptr [eax+2Ch]
 * 0000000069C0472E: lea     ecx, [ebp-18h]; void *
 * 0000000069C04731: call    ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ; ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(void)
 * 0000000069C04736: mov     ecx, [ebp-14h]
 * 0000000069C04739: call    __EH_epilog3_GS_align
 * 0000000069C0473E: retn    4
 * 00000000699C9A0F: lea     ecx, [ebp-18h]; void *
 * 00000000699C9A12: jmp     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ; ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(void)
 * 00000000699C9A17: mov     edx, [esp+arg_4]
 * 00000000699C9A1B: lea     eax, [edx+0Ch]
 * 00000000699C9A1E: mov     ecx, [edx-48h]
 * 00000000699C9A21: xor     ecx, eax
 * 00000000699C9A23: call    @__security_check_cookie@4; __security_check_cookie(x)
 * 00000000699C9A28: mov     ecx, [edx-8]
 * 00000000699C9A2B: xor     ecx, eax
 * 00000000699C9A2D: call    @__security_check_cookie@4; __security_check_cookie(x)
 * 00000000699C9A32: mov     eax, offset stru_69D25C54
 * 00000000699C9A37: jmp     ___CxxFrameHandler3
 */
