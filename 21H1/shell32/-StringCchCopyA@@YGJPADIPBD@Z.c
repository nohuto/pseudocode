/*
 * XREFs of ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18
 * Callers:
 *     ?_IDControlCreateA@@YGJPBDH00PAPAU_ITEMID_CHILD@@@Z @ 0x698D6CF9 (-_IDControlCreateA@@YGJPBDH00PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z @ 0x69961C50 (-GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z.c)
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?PathCchCanonicalizeA@@YGJPADIPBD@Z @ 0x69A5F465 (-PathCchCanonicalizeA@@YGJPADIPBD@Z.c)
 *     ?PathCchCombineA@@YGJPADIPBD1@Z @ 0x69A5F76B (-PathCchCombineA@@YGJPADIPBD1@Z.c)
 *     ?PathCchStripToRootA@@YGJPADI@Z @ 0x69A5FB2F (-PathCchStripToRootA@@YGJPADI@Z.c)
 *     ?GetCommandString@CAutomationCM@@UAGJIIPAIPADI@Z @ 0x69B874F0 (-GetCommandString@CAutomationCM@@UAGJIIPAIPADI@Z.c)
 *     ?_Initialize@CNewItemSubCommand@@AAEJPBDPBGPAUHBITMAP__@@@Z @ 0x69C7BCA3 (-_Initialize@CNewItemSubCommand@@AAEJPBDPBGPAUHBITMAP__@@@Z.c)
 *     ?SetSize@ShStrA@@QAEJK@Z @ 0x69CC2F59 (-SetSize@ShStrA@@QAEJK@Z.c)
 *     GetRegisteredLocation @ 0x69CF30EC (GetRegisteredLocation.c)
 * Callees:
 *     StringCopyWorkerA @ 0x69961D4D (StringCopyWorkerA.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18
 * Reason: Hex-Rays returned no pseudocode for 0x69961D18
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069961D18: mov     edi, edi
 * 0000000069961D1A: push    ebp; pcchNewDestLength
 * 0000000069961D1B: mov     ebp, esp
 * 0000000069961D1D: xor     eax, eax
 * 0000000069961D1F: test    edx, edx
 * 0000000069961D21: jz      short loc_69961D3D
 * 0000000069961D23: cmp     edx, 7FFFFFFFh
 * 0000000069961D29: ja      short loc_69961D3D
 * 0000000069961D2B: test    eax, eax
 * 0000000069961D2D: js      short loc_69961D44
 * 0000000069961D2F: push    ecx
 * 0000000069961D30: push    dword ptr [ebp+cchDest]; cchDest
 * 0000000069961D33: push    ecx; pszDest
 * 0000000069961D34: call    StringCopyWorkerA
 * 0000000069961D39: pop     ebp
 * 0000000069961D3A: retn    4
 * 0000000069961D3D: mov     eax, 80070057h
 * 0000000069961D42: jmp     short loc_69961D2B
 * 0000000069961D44: test    edx, edx
 * 0000000069961D46: jz      short loc_69961D39
 * 0000000069961D48: mov     byte ptr [ecx], 0
 * 0000000069961D4B: jmp     short loc_69961D39
 */
