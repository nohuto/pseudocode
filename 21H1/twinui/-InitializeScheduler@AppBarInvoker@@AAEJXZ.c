/*
 * XREFs of ?InitializeScheduler@AppBarInvoker@@AAEJXZ @ 0x102355AB
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED (-FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?InitializeScheduler@AppBarInvoker@@AAEJXZ @ 0x102355AB
 * Reason: Hex-Rays returned no pseudocode for 0x102355AB
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102355AB: mov     edi, edi
 * 00000000102355AD: push    ebp; int
 * 00000000102355AE: mov     ebp, esp
 * 00000000102355B0: cmp     dword ptr [ecx+8], 0
 * 00000000102355B4: push    esi; char *
 * 00000000102355B5: jnz     short loc_102355D1
 * 00000000102355B7: mov     ecx, [ebp+4]
 * 00000000102355BA: mov     esi, 80070490h
 * 00000000102355BF: push    esi; void *
 * 00000000102355C0: push    offset aShellTwinuiEdg_2; "shell\\twinui\\edgeui\\lib\\appbarinvok"...
 * 00000000102355C5: mov     edx, 144h
 * 00000000102355CA: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102355CF: jmp     short loc_1023562E
 * 00000000102355D1: push    edi; unsigned int
 * 00000000102355D2: lea     edi, [ecx+1Ch]
 * 00000000102355D5: mov     ecx, edi
 * 00000000102355D7: call    ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(void)
 * 00000000102355DC: push    edi; ppv
 * 00000000102355DD: push    offset __GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec; riid
 * 00000000102355E2: push    1; dwClsContext
 * 00000000102355E4: push    0; pUnkOuter
 * 00000000102355E6: push    offset _CLSID_ShellTaskScheduler; rclsid
 * 00000000102355EB: call    ds:__imp__CoCreateInstance@20; CoCreateInstance(x,x,x,x,x)
 * 00000000102355F1: mov     esi, eax
 * 00000000102355F3: test    esi, esi
 * 00000000102355F5: jns     short loc_102355FE
 * 00000000102355F7: mov     edx, 146h
 * 00000000102355FC: jmp     short loc_1023561F
 * 00000000102355FE: mov     eax, [edi]
 * 0000000010235600: push    0FFFFFFFEh
 * 0000000010235602: push    1
 * 0000000010235604: push    eax
 * 0000000010235605: mov     ecx, [eax]
 * 0000000010235607: mov     esi, [ecx+18h]
 * 000000001023560A: mov     ecx, esi; this
 * 000000001023560C: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010235612: call    esi
 * 0000000010235614: mov     esi, eax
 * 0000000010235616: test    esi, esi
 * 0000000010235618: jns     short loc_1023562D
 * 000000001023561A: mov     edx, 147h
 * 000000001023561F: mov     ecx, [ebp+4]
 * 0000000010235622: push    esi; void *
 * 0000000010235623: push    offset aShellTwinuiEdg_2; "shell\\twinui\\edgeui\\lib\\appbarinvok"...
 * 0000000010235628: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001023562D: pop     edi
 * 000000001023562E: mov     eax, esi
 * 0000000010235630: pop     esi
 * 0000000010235631: pop     ebp
 * 0000000010235632: retn
 */
