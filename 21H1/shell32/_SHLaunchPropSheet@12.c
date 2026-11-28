/*
 * XREFs of _SHLaunchPropSheet@12 @ 0x69ADF419
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _SHELL32_SHLaunchPropSheet@12 @ 0x69AD4B10 (_SHELL32_SHLaunchPropSheet@12.c)
 *     _SHMultiFileProperties@8 @ 0x69ADF470 (_SHMultiFileProperties@8.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x69ADF0DA (-LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHLaunchPropSheet@12 @ 0x69ADF419
 * Reason: Hex-Rays returned no pseudocode for 0x69ADF419
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ADF419: mov     edi, edi
 * 0000000069ADF41B: push    ebp; char *
 * 0000000069ADF41C: mov     ebp, esp
 * 0000000069ADF41E: mov     eax, edx
 * 0000000069ADF420: push    esi; unsigned int
 * 0000000069ADF421: test    eax, 0FFFF0000h
 * 0000000069ADF426: jz      short loc_69ADF42B
 * 0000000069ADF428: or      edx, 0FFFFFFFFh
 * 0000000069ADF42B: inc     edx
 * 0000000069ADF42C: neg     edx
 * 0000000069ADF42E: push    ecx
 * 0000000069ADF42F: push    [ebp+arg_0]
 * 0000000069ADF432: sbb     edx, edx
 * 0000000069ADF434: not     edx
 * 0000000069ADF436: and     edx, eax
 * 0000000069ADF438: call    ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z; LaunchPropSheetOnSTAThread(IDataObject *,ushort const *,_GUID const &,Windows::Internal::TaskOptions)
 * 0000000069ADF43D: mov     esi, eax
 * 0000000069ADF43F: test    esi, esi
 * 0000000069ADF441: jns     short loc_69ADF45A
 * 0000000069ADF443: mov     ecx, [ebp+4]
 * 0000000069ADF446: mov     edx, 169h
 * 0000000069ADF44B: push    esi; void *
 * 0000000069ADF44C: push    offset aShellShell32Sh_0; "shell\\shell32\\shprsht.cpp"
 * 0000000069ADF451: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069ADF456: mov     eax, esi
 * 0000000069ADF458: jmp     short loc_69ADF45C
 * 0000000069ADF45A: xor     eax, eax
 * 0000000069ADF45C: pop     esi
 * 0000000069ADF45D: pop     ebp
 * 0000000069ADF45E: retn    4
 */
