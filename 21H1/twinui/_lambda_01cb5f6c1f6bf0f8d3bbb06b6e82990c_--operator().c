/*
 * XREFs of _lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator() @ 0x10151454
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UBGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadAction@@@Z @ 0x103B7B40 (-GetAction@TouchpadActionsManager@@UBGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PA.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TouchpadKeyboardAction_CreateInstance@@YGJGGABU_GUID@@PAPAX@Z @ 0x103B8747 (-TouchpadKeyboardAction_CreateInstance@@YGJGGABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator() @ 0x10151454
 * Reason: Hex-Rays returned no pseudocode for 0x10151454
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010151454: mov     edi, edi
 * 0000000010151456: push    ebp; char *
 * 0000000010151457: mov     ebp, esp
 * 0000000010151459: push    esi; unsigned int
 * 000000001015145A: push    dword ptr [ecx]
 * 000000001015145C: call    ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z; IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncInfo>>)
 * 0000000010151461: mov     edx, [ebp+arg_4]
 * 0000000010151464: push    eax; unsigned __int16
 * 0000000010151465: push    ecx; unsigned __int16
 * 0000000010151466: mov     ecx, [ebp+arg_0]
 * 0000000010151469: call    ?TouchpadKeyboardAction_CreateInstance@@YGJGGABU_GUID@@PAPAX@Z; TouchpadKeyboardAction_CreateInstance(ushort,ushort,_GUID const &,void * *)
 * 000000001015146E: mov     esi, eax
 * 0000000010151470: test    esi, esi
 * 0000000010151472: jns     short loc_10151485
 * 0000000010151474: mov     ecx, [ebp+4]
 * 0000000010151477: push    esi; void *
 * 0000000010151478: push    offset aShellTwinuiTou_8; "shell\\twinui\\touchpadactions\\lib\\to"...
 * 000000001015147D: push    29h ; ')'
 * 000000001015147F: pop     edx
 * 0000000010151480: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010151485: mov     eax, esi
 * 0000000010151487: pop     esi
 * 0000000010151488: pop     ebp
 * 0000000010151489: retn    8
 */
