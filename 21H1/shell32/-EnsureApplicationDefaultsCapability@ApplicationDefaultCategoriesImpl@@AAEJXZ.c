/*
 * XREFs of ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ @ 0x69AEE6CC
 * Callers:
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x69AEE560 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@A.c)
 *     ?IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PAE@Z @ 0x69AEE780 (-IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategor.c)
 *     ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PAUHSTRING__@@@Z @ 0x69AEEB80 (-SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@Applic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _TestHook_EnsureApplicationDefaultsCapability@0 @ 0x69AEEC00 (_TestHook_EnsureApplicationDefaultsCapability@0.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ @ 0x69AEE6CC
 * Reason: Hex-Rays returned no pseudocode for 0x69AEE6CC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AEE6CC: mov     edi, edi
 * 0000000069AEE6CE: push    ebp; char *
 * 0000000069AEE6CF: mov     ebp, esp
 * 0000000069AEE6D1: push    esi; unsigned int
 * 0000000069AEE6D2: call    _TestHook_EnsureApplicationDefaultsCapability@0; TestHook_EnsureApplicationDefaultsCapability()
 * 0000000069AEE6D7: mov     esi, eax
 * 0000000069AEE6D9: test    esi, esi
 * 0000000069AEE6DB: jns     short loc_69AEE6F2
 * 0000000069AEE6DD: mov     ecx, [ebp+4]
 * 0000000069AEE6E0: push    esi; void *
 * 0000000069AEE6E1: push    offset aShellShell32Ap; "shell\\shell32\\applicationdefaultcateg"...
 * 0000000069AEE6E6: push    54h ; 'T'
 * 0000000069AEE6E8: pop     edx
 * 0000000069AEE6E9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069AEE6EE: mov     eax, esi
 * 0000000069AEE6F0: jmp     short loc_69AEE6F4
 * 0000000069AEE6F2: xor     eax, eax
 * 0000000069AEE6F4: pop     esi
 * 0000000069AEE6F5: pop     ebp
 * 0000000069AEE6F6: retn
 */
