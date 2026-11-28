/*
 * XREFs of ?TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CGJPAUHKEY__@@PBGKPAXPAK@Z @ 0x102160CF
 * Callers:
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHKEY__@@PBG@Z @ 0x10214BF7 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHK.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CGJPAUHKEY__@@PBGKPAXPAK@Z @ 0x102160CF
 * Reason: Hex-Rays returned no pseudocode for 0x102160CF
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102160CF: mov     edi, edi
 * 00000000102160D1: push    ebp; unsigned int
 * 00000000102160D2: mov     ebp, esp
 * 00000000102160D4: push    [ebp+pcbData]; pcbData
 * 00000000102160D7: push    [ebp+pvData]; pvData
 * 00000000102160DA: push    0; pdwType
 * 00000000102160DC: push    [ebp+dwFlags]; dwFlags
 * 00000000102160DF: push    edx; lpValue
 * 00000000102160E0: push    0; lpSubKey
 * 00000000102160E2: push    ecx; hkey
 * 00000000102160E3: call    ds:__imp__RegGetValueW@28; RegGetValueW(x,x,x,x,x,x,x)
 * 00000000102160E9: lea     ecx, [eax-2]
 * 00000000102160EC: neg     ecx
 * 00000000102160EE: sbb     ecx, ecx
 * 00000000102160F0: and     ecx, eax
 * 00000000102160F2: jz      short loc_10216109
 * 00000000102160F4: push    ecx; void *
 * 00000000102160F5: mov     ecx, [ebp+4]
 * 00000000102160F8: mov     edx, 105h
 * 00000000102160FD: push    offset aOnecoreuapInte_10; "onecoreuap\\internal\\shell\\inc\\platf"...
 * 0000000010216102: call    ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z; wil::details::in1diag3::Return_Win32(void *,uint,char const *,ulong)
 * 0000000010216107: jmp     short loc_1021610B
 * 0000000010216109: xor     eax, eax
 * 000000001021610B: pop     ebp
 * 000000001021610C: retn    0Ch
 */
