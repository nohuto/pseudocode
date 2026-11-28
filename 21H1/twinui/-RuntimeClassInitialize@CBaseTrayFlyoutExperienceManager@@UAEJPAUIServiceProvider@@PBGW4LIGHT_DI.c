/*
 * XREFs of ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x10259BF0
 * Callers:
 *     ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x10259C80 (-RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIG.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z @ 0x10258955 (-Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x10259BF0
 * Reason: Hex-Rays returned no pseudocode for 0x10259BF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010259BF0: mov     edi, edi
 * 0000000010259BF2: push    ebp; char *
 * 0000000010259BF3: mov     ebp, esp
 * 0000000010259BF5: mov     eax, [ebp+arg_8]
 * 0000000010259BF8: push    esi; unsigned int
 * 0000000010259BF9: push    [ebp+arg_C]; unsigned __int16 *
 * 0000000010259BFC: mov     [ecx+0C8h], eax
 * 0000000010259C02: push    [ebp+arg_4]; unsigned __int16 *
 * 0000000010259C05: push    [ebp+arg_0]; struct IServiceProvider *
 * 0000000010259C08: call    ?Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z; CBaseTrayFlyoutExperienceManager::Initialize(IServiceProvider *,ushort const *,ushort const *)
 * 0000000010259C0D: mov     esi, eax
 * 0000000010259C0F: test    esi, esi
 * 0000000010259C11: jns     short loc_10259C24
 * 0000000010259C13: mov     ecx, [ebp+4]
 * 0000000010259C16: push    esi; void *
 * 0000000010259C17: push    offset aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010259C1C: push    4Ah ; 'J'
 * 0000000010259C1E: pop     edx
 * 0000000010259C1F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010259C24: mov     eax, esi
 * 0000000010259C26: pop     esi
 * 0000000010259C27: pop     ebp
 * 0000000010259C28: retn    10h
 */
