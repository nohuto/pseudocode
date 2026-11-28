/*
 * XREFs of ?ShowViewIfNeeded@SttExperienceManager@@AAEJXZ @ 0x103AE238
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@SttExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x103ACF70 (-OnClientWindowReadyForPresentationChanged@SttExperienceManager@@AAEJPAUIClientWindowState@ViewM.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ShowViewIfNeeded@SttExperienceManager@@AAEJXZ @ 0x103AE238
 * Reason: Hex-Rays returned no pseudocode for 0x103AE238
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103AE238: mov     edi, edi
 * 00000000103AE23A: push    ebp; char *
 * 00000000103AE23B: mov     ebp, esp
 * 00000000103AE23D: mov     eax, [ecx+60h]
 * 00000000103AE240: push    esi; unsigned int
 * 00000000103AE241: push    eax
 * 00000000103AE242: mov     ecx, [eax]
 * 00000000103AE244: mov     esi, [ecx+38h]
 * 00000000103AE247: mov     ecx, esi; this
 * 00000000103AE249: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103AE24F: call    esi
 * 00000000103AE251: mov     esi, eax
 * 00000000103AE253: test    esi, esi
 * 00000000103AE255: jns     short loc_103AE26E
 * 00000000103AE257: mov     ecx, [ebp+4]
 * 00000000103AE25A: mov     edx, 1A0h
 * 00000000103AE25F: push    esi; void *
 * 00000000103AE260: push    offset aShellTwinuiStt; "shell\\twinui\\sttexperiencemanager\\li"...
 * 00000000103AE265: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103AE26A: mov     eax, esi
 * 00000000103AE26C: jmp     short loc_103AE270
 * 00000000103AE26E: xor     eax, eax
 * 00000000103AE270: pop     esi
 * 00000000103AE271: pop     ebp
 * 00000000103AE272: retn
 */
