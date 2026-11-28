/*
 * XREFs of ?OnMessage@CHostExperienceManager@@UAGJIIJ@Z @ 0x100E4A80
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80 (-NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Interna.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AAEXXZ @ 0x100E4AE9 (-ResetActivationTimeoutPolicy@CHostExperienceManager@@AAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?close_reset@?$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1?CloseThreadpoolWait@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WAIT@@@Z @ 0x10241B6F (-close_reset@-$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1-CloseThreadpoolWait@@YGX0@ZU-$integral.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnMessage@CHostExperienceManager@@UAGJIIJ@Z @ 0x100E4A80
 * Reason: Hex-Rays returned no pseudocode for 0x100E4A80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100E4A80: mov     edi, edi
 * 00000000100E4A82: push    ebp; char *
 * 00000000100E4A83: mov     ebp, esp
 * 00000000100E4A85: mov     eax, [ebp+arg_4]
 * 00000000100E4A88: push    esi; unsigned int
 * 00000000100E4A89: mov     esi, [ebp+this]
 * 00000000100E4A8C: cmp     eax, [esi+0E0h]
 * 00000000100E4A92: jnz     short loc_100E4AD3
 * 00000000100E4A94: lea     ecx, [esi-0Ch]; this
 * 00000000100E4A97: call    ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AAEXXZ; CHostExperienceManager::ResetActivationTimeoutPolicy(void)
 * 00000000100E4A9C: mov     ecx, [esi+0D8h]
 * 00000000100E4AA2: test    ecx, ecx
 * 00000000100E4AA4: jnz     short loc_100E4AE2
 * 00000000100E4AA6: and     dword ptr [esi+0D8h], 0
 * 00000000100E4AAD: mov     ecx, [esi+0DCh]
 * 00000000100E4AB3: test    ecx, ecx
 * 00000000100E4AB5: jnz     loc_1018560B
 * 00000000100E4ABB: and     dword ptr [esi+0DCh], 0
 * 00000000100E4AC2: cmp     dword ptr [esi+40h], 0
 * 00000000100E4AC6: jnz     loc_1018561E
 * 00000000100E4ACC: xor     eax, eax
 * 00000000100E4ACE: pop     esi
 * 00000000100E4ACF: pop     ebp
 * 00000000100E4AD0: retn    10h
 * 00000000100E4AD3: cmp     eax, [esi+24h]
 * 00000000100E4AD6: jnz     short loc_100E4ACC
 * 00000000100E4AD8: lea     ecx, [esi-0Ch]; this
 * 00000000100E4ADB: call    ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AAEXXZ; CHostExperienceManager::ResetActivationTimeoutPolicy(void)
 * 00000000100E4AE0: jmp     short loc_100E4ACC
 * 00000000100E4AE2: call    ?close_reset@?$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1?CloseThreadpoolWait@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WAIT@@@Z; wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<uint,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>::close_reset(_TP_WAIT *)
 * 00000000100E4AE7: jmp     short loc_100E4AA6
 * 000000001018560B: cmp     ecx, 0FFFFFFFFh
 * 000000001018560E: jz      loc_100E4ABB
 * 0000000010185614: call    ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z; wil::details::resource_policy<void *,int (*)(void *),&CloseHandle(void *),wistd::integral_constant<uint,0>,void *,void *,0,std::nullptr_t>::close_reset(void *)
 * 0000000010185619: jmp     loc_100E4ABB
 * 000000001018561E: xor     eax, eax
 * 0000000010185620: lea     ecx, [esi+34h]
 * 0000000010185623: cmp     [esi+0ECh], al
 * 0000000010185629: setnz   al
 * 000000001018562C: dec     eax
 * 000000001018562D: and     eax, 3
 * 0000000010185630: inc     eax
 * 0000000010185631: push    eax
 * 0000000010185632: call    ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z; CSingleViewShellExperience::NavigateView(Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)
 * 0000000010185637: mov     esi, eax
 * 0000000010185639: test    esi, esi
 * 000000001018563B: jns     loc_100E4ACC
 * 0000000010185641: mov     ecx, [ebp+4]
 * 0000000010185644: mov     edx, 0FCh
 * 0000000010185649: push    esi; void *
 * 000000001018564A: push    offset aShellTwinuiExp_1; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001018564F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010185654: mov     eax, esi
 * 0000000010185656: jmp     loc_100E4ACE
 */
