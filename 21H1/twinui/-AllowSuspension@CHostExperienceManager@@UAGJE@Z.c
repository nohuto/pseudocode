/*
 * XREFs of ?AllowSuspension@CHostExperienceManager@@UAGJE@Z @ 0x10241920
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80 (-NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Interna.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AllowSuspension@CHostExperienceManager@@UAGJE@Z @ 0x10241920
 * Reason: Hex-Rays returned no pseudocode for 0x10241920
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010241920: mov     edi, edi
 * 0000000010241922: push    ebp; char *
 * 0000000010241923: mov     ebp, esp
 * 0000000010241925: mov     cl, [ebp+arg_4]
 * 0000000010241928: mov     edx, [ebp+this]
 * 000000001024192B: test    cl, cl
 * 000000001024192D: push    esi; unsigned int
 * 000000001024192E: setnz   al
 * 0000000010241931: mov     [edx+0F8h], al
 * 0000000010241937: xor     eax, eax
 * 0000000010241939: test    cl, cl
 * 000000001024193B: lea     ecx, [edx+40h]
 * 000000001024193E: setnz   al
 * 0000000010241941: dec     eax
 * 0000000010241942: and     eax, 3
 * 0000000010241945: inc     eax
 * 0000000010241946: push    eax
 * 0000000010241947: call    ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z; CSingleViewShellExperience::NavigateView(Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)
 * 000000001024194C: mov     esi, eax
 * 000000001024194E: test    esi, esi
 * 0000000010241950: jns     short loc_10241969
 * 0000000010241952: mov     ecx, [ebp+4]
 * 0000000010241955: mov     edx, 85h
 * 000000001024195A: push    esi; void *
 * 000000001024195B: push    offset aShellTwinuiExp_1; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010241960: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010241965: mov     eax, esi
 * 0000000010241967: jmp     short loc_1024196B
 * 0000000010241969: xor     eax, eax
 * 000000001024196B: pop     esi
 * 000000001024196C: pop     ebp
 * 000000001024196D: retn    8
 */
