/*
 * XREFs of ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z @ 0x69C1F67A
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z @ 0x69C1F5CE (-OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@details@wil@@QAE_NXZ @ 0x6999D073 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z @ 0x69C1F67A
 * Reason: Hex-Rays returned no pseudocode for 0x69C1F67A
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C1F67A: mov     edi, edi
 * 0000000069C1F67C: push    ebp; char *
 * 0000000069C1F67D: mov     ebp, esp
 * 0000000069C1F67F: push    esi; unsigned int
 * 0000000069C1F680: mov     esi, ecx
 * 0000000069C1F682: mov     ecx, offset ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@wil@@CGAAV?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605> `wil::Feature<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605>::GetImpl(void)'::`2'::impl
 * 0000000069C1F687: call    ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@details@wil@@QAE_NXZ; wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605>::__private_IsEnabled(void)
 * 0000000069C1F68C: mov     ecx, [esi+28h]
 * 0000000069C1F68F: test    al, al
 * 0000000069C1F691: push    [ebp+arg_8]
 * 0000000069C1F694: mov     eax, [ecx]
 * 0000000069C1F696: jz      short loc_69C1F6B8
 * 0000000069C1F698: mov     esi, [eax+40h]
 * 0000000069C1F69B: push    0; unsigned int
 * 0000000069C1F69D: push    ecx; void *
 * 0000000069C1F69E: mov     ecx, esi
 * 0000000069C1F6A0: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C1F6A6: call    esi
 * 0000000069C1F6A8: mov     esi, eax
 * 0000000069C1F6AA: test    esi, esi
 * 0000000069C1F6AC: jns     short loc_69C1F6E1
 * 0000000069C1F6AE: push    esi
 * 0000000069C1F6AF: push    offset aShellShell32Fs_0; "shell\\shell32\\fstree.cpp"
 * 0000000069C1F6B4: push    5Ch ; '\'
 * 0000000069C1F6B6: jmp     short loc_69C1F6D8
 * 0000000069C1F6B8: mov     esi, [eax+38h]
 * 0000000069C1F6BB: push    1
 * 0000000069C1F6BD: push    0; unsigned int
 * 0000000069C1F6BF: push    ecx; void *
 * 0000000069C1F6C0: mov     ecx, esi
 * 0000000069C1F6C2: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C1F6C8: call    esi
 * 0000000069C1F6CA: mov     esi, eax
 * 0000000069C1F6CC: test    esi, esi
 * 0000000069C1F6CE: jns     short loc_69C1F6E1
 * 0000000069C1F6D0: push    esi; void *
 * 0000000069C1F6D1: push    offset aShellShell32Fs_0; "shell\\shell32\\fstree.cpp"
 * 0000000069C1F6D6: push    60h ; '`'
 * 0000000069C1F6D8: mov     ecx, [ebp+4]
 * 0000000069C1F6DB: pop     edx
 * 0000000069C1F6DC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069C1F6E1: mov     eax, esi
 * 0000000069C1F6E3: pop     esi
 * 0000000069C1F6E4: pop     ebp
 * 0000000069C1F6E5: retn    0Ch
 */
