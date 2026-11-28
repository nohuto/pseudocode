/*
 * XREFs of ?LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z @ 0x103F6180
 * Callers:
 *     LambdaHelpers::CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___::Invoke @ 0x103F6030 (LambdaHelpers--CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___--Invoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?SetFullscreenCXHRunning@@YGJ_N@Z @ 0x103F680B (-SetFullscreenCXHRunning@@YGJ_N@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z @ 0x103F6180
 * Reason: Hex-Rays returned no pseudocode for 0x103F6180
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F6180: mov     edi, edi
 * 00000000103F6182: push    ebp; unsigned int
 * 00000000103F6183: mov     ebp, esp
 * 00000000103F6185: mov     cl, 1
 * 00000000103F6187: call    ?SetFullscreenCXHRunning@@YGJ_N@Z; SetFullscreenCXHRunning(bool)
 * 00000000103F618C: test    eax, eax
 * 00000000103F618E: jns     short loc_103F61A3
 * 00000000103F6190: mov     ecx, [ebp+4]
 * 00000000103F6193: mov     edx, 189h
 * 00000000103F6198: push    eax; void *
 * 00000000103F6199: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F619E: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103F61A3: push    ebx; char *
 * 00000000103F61A4: push    esi; unsigned int
 * 00000000103F61A5: mov     esi, [ebp+this]
 * 00000000103F61A8: push    edi; void *
 * 00000000103F61A9: push    ecx; bool
 * 00000000103F61AA: lea     ebx, [esi-14h]
 * 00000000103F61AD: mov     ecx, ebx; this
 * 00000000103F61AF: call    ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z; CXHHostAppManagerBase::_LaunchHostApp(bool)
 * 00000000103F61B4: mov     edi, eax
 * 00000000103F61B6: test    edi, edi
 * 00000000103F61B8: jns     short loc_103F6233
 * 00000000103F61BA: mov     ecx, [ebp+4]
 * 00000000103F61BD: mov     edx, 18Dh
 * 00000000103F61C2: push    edi; void *
 * 00000000103F61C3: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F61C8: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103F61CD: xor     cl, cl
 * 00000000103F61CF: call    ?SetFullscreenCXHRunning@@YGJ_N@Z; SetFullscreenCXHRunning(bool)
 * 00000000103F61D4: test    eax, eax
 * 00000000103F61D6: jns     short loc_103F61EB
 * 00000000103F61D8: mov     ecx, [ebp+4]
 * 00000000103F61DB: mov     edx, 18Fh
 * 00000000103F61E0: push    eax; void *
 * 00000000103F61E1: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F61E6: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103F61EB: push    dword ptr [esi-4]; hEvent
 * 00000000103F61EE: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000103F61F4: test    eax, eax
 * 00000000103F61F6: jnz     short loc_103F6206
 * 00000000103F61F8: push    ecx; this
 * 00000000103F61F9: mov     ecx, [ebp+4]
 * 00000000103F61FC: mov     edx, 91Ch
 * 00000000103F6201: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000103F6206: mov     ecx, _WPP_GLOBAL_Control
 * 00000000103F620C: cmp     ecx, offset _WPP_GLOBAL_Control
 * 00000000103F6212: jz      short loc_103F6233
 * 00000000103F6214: test    byte ptr [ecx+1Ch], 2
 * 00000000103F6218: jz      short loc_103F6233
 * 00000000103F621A: movzx   eax, byte ptr [esi-7]
 * 00000000103F621E: mov     edx, offset _WPP_dbbba82cadae3b8099093e3378c960d0_Traceguids; MessageGuid
 * 00000000103F6223: push    eax; char
 * 00000000103F6224: push    edi; char
 * 00000000103F6225: push    dword ptr [ecx+14h]
 * 00000000103F6228: push    dword ptr [ecx+10h]; LoggerHandle
 * 00000000103F622B: push    0Ah
 * 00000000103F622D: pop     ecx; MessageNumber
 * 00000000103F622E: call    _WPP_SF_ll@24; WPP_SF_ll(x,x,x,x,x,x)
 * 00000000103F6233: mov     eax, [ebx]
 * 00000000103F6235: push    edi
 * 00000000103F6236: mov     esi, [eax+10h]
 * 00000000103F6239: mov     ecx, esi; this
 * 00000000103F623B: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103F6241: mov     ecx, ebx
 * 00000000103F6243: call    esi
 * 00000000103F6245: mov     eax, edi
 * 00000000103F6247: pop     edi
 * 00000000103F6248: pop     esi
 * 00000000103F6249: pop     ebx
 * 00000000103F624A: pop     ebp
 * 00000000103F624B: retn    8
 */
