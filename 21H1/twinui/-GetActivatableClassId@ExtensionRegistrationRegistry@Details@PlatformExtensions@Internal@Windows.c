/*
 * XREFs of ?GetActivatableClassId@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJPAGI@Z @ 0x102147B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetActivatableClassId@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJPAGI@Z @ 0x102147B0
 * Reason: Hex-Rays returned no pseudocode for 0x102147B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102147B0: mov     edi, edi
 * 00000000102147B2: push    ebp; char *
 * 00000000102147B3: mov     ebp, esp
 * 00000000102147B5: push    ecx; unsigned int
 * 00000000102147B6: mov     eax, [ebp+arg_4]
 * 00000000102147B9: add     eax, eax
 * 00000000102147BB: mov     [ebp+pcbData], eax
 * 00000000102147BE: lea     eax, [ebp+pcbData]
 * 00000000102147C1: push    eax; pcbData
 * 00000000102147C2: push    [ebp+pvData]; pvData
 * 00000000102147C5: push    0; pdwType
 * 00000000102147C7: push    2; dwFlags
 * 00000000102147C9: push    offset aActivatablecla_0; "ActivatableClassID"
 * 00000000102147CE: push    0; lpSubKey
 * 00000000102147D0: push    dword ptr [ecx+4]; hkey
 * 00000000102147D3: call    ds:__imp__RegGetValueW@28; RegGetValueW(x,x,x,x,x,x,x)
 * 00000000102147D9: test    eax, eax
 * 00000000102147DB: jz      short loc_102147F2
 * 00000000102147DD: mov     ecx, [ebp+4]
 * 00000000102147E0: mov     edx, 0F4h
 * 00000000102147E5: push    eax; void *
 * 00000000102147E6: push    offset aOnecoreuapInte_10; "onecoreuap\\internal\\shell\\inc\\platf"...
 * 00000000102147EB: call    ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z; wil::details::in1diag3::Return_Win32(void *,uint,char const *,ulong)
 * 00000000102147F0: jmp     short locret_102147F4
 * 00000000102147F2: xor     eax, eax
 * 00000000102147F4: leave
 * 00000000102147F5: retn    8
 */
