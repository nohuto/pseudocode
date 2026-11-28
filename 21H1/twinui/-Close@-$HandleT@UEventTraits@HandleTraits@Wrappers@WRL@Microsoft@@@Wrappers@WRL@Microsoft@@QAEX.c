/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x100FF1FB
 * Callers:
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z @ 0x100FF15B (-Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z.c)
 *     ??1HostAppEnvironment@@QAE@XZ @ 0x10125A7E (--1HostAppEnvironment@@QAE@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x102FE1AF (--1Event@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ??1FullscreenCXHExperienceManagerBase@@MAE@XZ @ 0x102FE1BA (--1FullscreenCXHExperienceManagerBase@@MAE@XZ.c)
 *     ??1CDevicesFlow@@UAE@XZ @ 0x1036E31C (--1CDevicesFlow@@UAE@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QAEX_N@Z @ 0x103F77E3 (-Cleanup@HostAppEnvironment@@QAEX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QAEJXZ @ 0x103F79A4 (-Setup@HostAppEnvironment@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x100FF1FB
 * Reason: Hex-Rays returned no pseudocode for 0x100FF1FB
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100FF1FB: mov     edi, edi
 * 00000000100FF1FD: push    edi; this
 * 00000000100FF1FE: mov     edi, ecx
 * 00000000100FF200: cmp     dword ptr [edi+4], 0
 * 00000000100FF204: jnz     loc_101901E5
 * 00000000100FF20A: pop     edi
 * 00000000100FF20B: retn
 * 00000000101901E5: mov     eax, [edi]
 * 00000000101901E7: push    esi
 * 00000000101901E8: mov     esi, [eax]
 * 00000000101901EA: mov     ecx, esi; this
 * 00000000101901EC: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101901F2: mov     ecx, edi
 * 00000000101901F4: call    esi
 * 00000000101901F6: pop     esi
 * 00000000101901F7: test    al, al
 * 00000000101901F9: jnz     short loc_10190214
 * 00000000101901FB: call    ds:__imp__GetLastError@0; GetLastError()
 * 0000000010190201: test    eax, eax
 * 0000000010190203: jle     short loc_1019020D
 * 0000000010190205: movzx   eax, ax
 * 0000000010190208: or      eax, 80070000h
 * 000000001019020D: mov     ecx, eax
 * 000000001019020F: call    ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z; Microsoft::WRL::Details::RaiseException(long,ulong)
 * 0000000010190214: and     dword ptr [edi+4], 0
 * 0000000010190218: pop     edi
 * 0000000010190219: retn
 */
