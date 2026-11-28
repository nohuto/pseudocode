/*
 * XREFs of ?_OnVisibilityRevokedChanged@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1019E9AC
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnVisibilityRevokedChanged@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1019E9AC
 * Reason: Hex-Rays returned no pseudocode for 0x1019E9AC
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001019E9AC: mov     edi, edi
 * 000000001019E9AE: push    ebp; unsigned int
 * 000000001019E9AF: mov     ebp, esp
 * 000000001019E9B1: push    0
 * 000000001019E9B3: push    0
 * 000000001019E9B5: push    4
 * 000000001019E9B7: push    [ebp+arg_0]
 * 000000001019E9BA: call    ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z; CShellExperienceDispatcher::_NotifyListener(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Experience::ShellExperienceViewState,HSTRING__ *,Windows::Foundation::Collections::IPropertySet *)
 * 000000001019E9BF: test    eax, eax
 * 000000001019E9C1: jns     short loc_1019E9D6
 * 000000001019E9C3: mov     ecx, [ebp+4]
 * 000000001019E9C6: mov     edx, 2DAh
 * 000000001019E9CB: push    eax; void *
 * 000000001019E9CC: push    offset aOnecoreuapShel_1; "onecoreuap\\shell\\onecore\\coreexperie"...
 * 000000001019E9D1: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001019E9D6: xor     eax, eax
 * 000000001019E9D8: pop     ebp
 * 000000001019E9D9: retn    4
 */
