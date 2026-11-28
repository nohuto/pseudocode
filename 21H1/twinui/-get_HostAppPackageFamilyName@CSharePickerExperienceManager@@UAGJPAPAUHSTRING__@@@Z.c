/*
 * XREFs of ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x1024E170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ @ 0x101023EF (-IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x1024E170
 * Reason: Hex-Rays returned no pseudocode for 0x1024E170
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001024E170: mov     edi, edi
 * 000000001024E172: push    ebp; char *
 * 000000001024E173: mov     ebp, esp
 * 000000001024E175: call    ?IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ; ExperienceManagerUtils::IsPreReleaseExperience(void)
 * 000000001024E17A: mov     edx, offset aShareexperienc_1; "ShareExperienceHostVS_ccv6fwk6gx0xp"
 * 000000001024E17F: test    al, al
 * 000000001024E181: jnz     short loc_1024E188
 * 000000001024E183: mov     edx, offset aMicrosoftWindo_11; "Microsoft.Windows.ShellExperienceHost_c"...
 * 000000001024E188: mov     ecx, edx
 * 000000001024E18A: push    esi; unsigned int
 * 000000001024E18B: lea     esi, [ecx+2]
 * 000000001024E18E: mov     ax, [ecx]
 * 000000001024E191: add     ecx, 2
 * 000000001024E194: test    ax, ax
 * 000000001024E197: jnz     short loc_1024E18E
 * 000000001024E199: push    [ebp+string]; string
 * 000000001024E19C: sub     ecx, esi
 * 000000001024E19E: sar     ecx, 1
 * 000000001024E1A0: push    ecx; length
 * 000000001024E1A1: push    edx; sourceString
 * 000000001024E1A2: call    ds:__imp__WindowsCreateString@12; WindowsCreateString(x,x,x)
 * 000000001024E1A8: mov     esi, eax
 * 000000001024E1AA: test    esi, esi
 * 000000001024E1AC: jns     short loc_1024E1C1
 * 000000001024E1AE: mov     ecx, [ebp+4]
 * 000000001024E1B1: mov     edx, 10Ch
 * 000000001024E1B6: push    esi; void *
 * 000000001024E1B7: push    offset aShellTwinuiExp_6; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024E1BC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001024E1C1: mov     eax, esi
 * 000000001024E1C3: pop     esi
 * 000000001024E1C4: pop     ebp
 * 000000001024E1C5: retn    8
 */
