/*
 * XREFs of ?_GetMonitorScaleForWindow@ModalWindowExperienceManager@@CGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x102D25A2
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetMonitorScaleForWindow@ModalWindowExperienceManager@@CGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x102D25A2
 * Reason: Hex-Rays returned no pseudocode for 0x102D25A2
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102D25A2: mov     edi, edi
 * 00000000102D25A4: push    ebp; char *
 * 00000000102D25A5: mov     ebp, esp
 * 00000000102D25A7: push    esi; unsigned int
 * 00000000102D25A8: mov     esi, edx
 * 00000000102D25AA: push    1; dwFlags
 * 00000000102D25AC: push    ecx; hwnd
 * 00000000102D25AD: mov     dword ptr [esi], 64h ; 'd'
 * 00000000102D25B3: call    ds:__imp__MonitorFromWindow@8; MonitorFromWindow(x,x)
 * 00000000102D25B9: push    esi
 * 00000000102D25BA: push    eax
 * 00000000102D25BB: call    ds:__imp__GetScaleFactorForMonitor@8; GetScaleFactorForMonitor(x,x)
 * 00000000102D25C1: mov     esi, eax
 * 00000000102D25C3: test    esi, esi
 * 00000000102D25C5: jns     short loc_102D25DE
 * 00000000102D25C7: mov     ecx, [ebp+4]
 * 00000000102D25CA: mov     edx, 938h
 * 00000000102D25CF: push    esi; void *
 * 00000000102D25D0: push    offset aShellTwinuiMod; "shell\\twinui\\modalexperiencemanager\\"...
 * 00000000102D25D5: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102D25DA: mov     eax, esi
 * 00000000102D25DC: jmp     short loc_102D25E0
 * 00000000102D25DE: xor     eax, eax
 * 00000000102D25E0: pop     esi
 * 00000000102D25E1: pop     ebp
 * 00000000102D25E2: retn
 */
