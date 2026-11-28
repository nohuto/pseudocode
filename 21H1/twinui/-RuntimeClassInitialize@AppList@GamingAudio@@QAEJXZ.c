/*
 * XREFs of ?RuntimeClassInitialize@AppList@GamingAudio@@QAEJXZ @ 0x10279E93
 * Callers:
 *     ??$MakeAndInitialize@VAppList@GamingAudio@@V12@$$V@Details@WRL@Microsoft@@YGJPAPAVAppList@GamingAudio@@@Z @ 0x10269C0E (--$MakeAndInitialize@VAppList@GamingAudio@@V12@$$V@Details@WRL@Microsoft@@YGJPAPAVAppList@Gaming.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@AppList@GamingAudio@@QAEJXZ @ 0x10279E93
 * Reason: Hex-Rays returned no pseudocode for 0x10279E93
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010279E93: mov     edi, edi
 * 0000000010279E95: push    ebp; char *
 * 0000000010279E96: mov     ebp, esp
 * 0000000010279E98: push    esi; unsigned int
 * 0000000010279E99: lea     esi, [ecx+50h]
 * 0000000010279E9C: mov     ecx, esi
 * 0000000010279E9E: call    ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(void)
 * 0000000010279EA3: push    esi; ppv
 * 0000000010279EA4: push    offset __GUID_a95664d2_9614_4f35_a746_de8db63617e6; riid
 * 0000000010279EA9: push    17h; dwClsContext
 * 0000000010279EAB: push    0; pUnkOuter
 * 0000000010279EAD: push    offset __GUID_bcde0395_e52f_467c_8e3d_c4579291692e; rclsid
 * 0000000010279EB2: call    ds:__imp__CoCreateInstance@20; CoCreateInstance(x,x,x,x,x)
 * 0000000010279EB8: mov     esi, eax
 * 0000000010279EBA: test    esi, esi
 * 0000000010279EBC: jns     short loc_10279ED5
 * 0000000010279EBE: mov     ecx, [ebp+4]
 * 0000000010279EC1: mov     edx, 1AFh
 * 0000000010279EC6: push    esi; void *
 * 0000000010279EC7: push    offset aShellTwinuiGam_0; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010279ECC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010279ED1: mov     eax, esi
 * 0000000010279ED3: jmp     short loc_10279ED7
 * 0000000010279ED5: xor     eax, eax
 * 0000000010279ED7: pop     esi
 * 0000000010279ED8: pop     ebp
 * 0000000010279ED9: retn
 */
