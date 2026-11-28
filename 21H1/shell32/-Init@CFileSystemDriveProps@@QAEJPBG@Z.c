/*
 * XREFs of ?Init@CFileSystemDriveProps@@QAEJPBG@Z @ 0x69ADB957
 * Callers:
 *     ?CFileSystemDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z @ 0x69ADA224 (-CFileSystemDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z @ 0x69ADA2C2 (-CMountedDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z.c)
 * Callees:
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Init@CFileSystemDriveProps@@QAEJPBG@Z @ 0x69ADB957
 * Reason: Hex-Rays returned no pseudocode for 0x69ADB957
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ADB957: mov     edi, edi
 * 0000000069ADB959: push    ebp; char *
 * 0000000069ADB95A: mov     ebp, esp
 * 0000000069ADB95C: push    esi; unsigned int
 * 0000000069ADB95D: push    [ebp+arg_0]
 * 0000000069ADB960: add     ecx, 4
 * 0000000069ADB963: call    ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z; wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<ushort *,void (*)(void *),&CoTaskMemFree(void *),wistd::integral_constant<uint,0>,ushort *,ushort *,0,std::nullptr_t>>>>::set_nothrow(ushort const *)
 * 0000000069ADB968: mov     esi, eax
 * 0000000069ADB96A: test    esi, esi
 * 0000000069ADB96C: jns     short loc_69ADB983
 * 0000000069ADB96E: mov     ecx, [ebp+4]
 * 0000000069ADB971: push    esi; void *
 * 0000000069ADB972: push    offset aShellShell32Dr_0; "shell\\shell32\\drvx.cpp"
 * 0000000069ADB977: push    63h ; 'c'
 * 0000000069ADB979: pop     edx
 * 0000000069ADB97A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069ADB97F: mov     eax, esi
 * 0000000069ADB981: jmp     short loc_69ADB985
 * 0000000069ADB983: xor     eax, eax
 * 0000000069ADB985: pop     esi
 * 0000000069ADB986: pop     ebp
 * 0000000069ADB987: retn    4
 */
