/*
 * XREFs of ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PAUHSTRING__@@@Z @ 0x69AEEB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ @ 0x69AEE6CC (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ.c)
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEEA0A (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PAUHSTRING__@@@Z @ 0x69AEEB80
 * Reason: Hex-Rays returned no pseudocode for 0x69AEEB80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AEEB80: mov     edi, edi
 * 0000000069AEEB82: push    ebp; char *
 * 0000000069AEEB83: mov     ebp, esp
 * 0000000069AEEB85: push    esi; unsigned int
 * 0000000069AEEB86: call    ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ; ApplicationDefaultCategoriesImpl::EnsureApplicationDefaultsCapability(void)
 * 0000000069AEEB8B: mov     esi, eax
 * 0000000069AEEB8D: test    esi, esi
 * 0000000069AEEB8F: jns     short loc_69AEEBA6
 * 0000000069AEEB91: push    esi; void *
 * 0000000069AEEB92: push    offset aShellShell32Ap; "shell\\shell32\\applicationdefaultcateg"...
 * 0000000069AEEB97: push    4Ch ; 'L'
 * 0000000069AEEB99: mov     ecx, [ebp+4]
 * 0000000069AEEB9C: pop     edx
 * 0000000069AEEB9D: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069AEEBA2: mov     eax, esi
 * 0000000069AEEBA4: jmp     short loc_69AEEBE8
 * 0000000069AEEBA6: mov     eax, [ebp+arg_4]
 * 0000000069AEEBA9: mov     esi, offset pszSubIdList
 * 0000000069AEEBAE: sub     eax, 0
 * 0000000069AEEBB1: jz      short loc_69AEEBBF
 * 0000000069AEEBB3: sub     eax, 1
 * 0000000069AEEBB6: jnz     short loc_69AEEBC4
 * 0000000069AEEBB8: mov     esi, offset aVideo; "video"
 * 0000000069AEEBBD: jmp     short loc_69AEEBC4
 * 0000000069AEEBBF: mov     esi, offset aMusic_0; "music"
 * 0000000069AEEBC4: push    0; length
 * 0000000069AEEBC6: push    [ebp+string]; string
 * 0000000069AEEBC9: call    ds:__imp__WindowsGetStringRawBuffer@8; WindowsGetStringRawBuffer(x,x)
 * 0000000069AEEBCF: push    esi; unsigned __int16 *
 * 0000000069AEEBD0: push    eax; unsigned __int16 *
 * 0000000069AEEBD1: call    ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z; ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForKind(ushort const *,ushort const *)
 * 0000000069AEEBD6: mov     esi, eax
 * 0000000069AEEBD8: test    esi, esi
 * 0000000069AEEBDA: jns     short loc_69AEEBE6
 * 0000000069AEEBDC: push    esi
 * 0000000069AEEBDD: push    offset aShellShell32Ap; "shell\\shell32\\applicationdefaultcateg"...
 * 0000000069AEEBE2: push    4Dh ; 'M'
 * 0000000069AEEBE4: jmp     short loc_69AEEB99
 * 0000000069AEEBE6: xor     eax, eax
 * 0000000069AEEBE8: pop     esi
 * 0000000069AEEBE9: pop     ebp
 * 0000000069AEEBEA: retn    0Ch
 */
