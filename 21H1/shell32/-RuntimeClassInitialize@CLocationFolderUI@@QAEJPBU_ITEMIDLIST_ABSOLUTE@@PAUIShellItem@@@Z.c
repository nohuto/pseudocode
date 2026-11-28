/*
 * XREFs of ?RuntimeClassInitialize@CLocationFolderUI@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@@Z @ 0x69CA38F2
 * Callers:
 *     ??$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Z @ 0x69CA3721 (--$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellIt.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@CLocationFolderUI@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@@Z @ 0x69CA38F2
 * Reason: Hex-Rays returned no pseudocode for 0x69CA38F2
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CA38F2: mov     edi, edi
 * 0000000069CA38F4: push    ebp; char *
 * 0000000069CA38F5: mov     ebp, esp
 * 0000000069CA38F7: push    esi; unsigned int
 * 0000000069CA38F8: push    [ebp+arg_4]
 * 0000000069CA38FB: mov     esi, ecx
 * 0000000069CA38FD: lea     ecx, [esi+10h]
 * 0000000069CA3900: call    ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z; Microsoft::WRL::ComPtr<IShellItem>::operator=(IShellItem *)
 * 0000000069CA3905: mov     ecx, [ebp+arg_0]
 * 0000000069CA3908: lea     edx, [esi+0Ch]
 * 0000000069CA390B: call    ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z; SHILClone(_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE * *)
 * 0000000069CA3910: mov     esi, eax
 * 0000000069CA3912: test    esi, esi
 * 0000000069CA3914: jns     short loc_69CA3927
 * 0000000069CA3916: mov     ecx, [ebp+4]
 * 0000000069CA3919: push    esi; void *
 * 0000000069CA391A: push    offset aShellShell32Li_0; "shell\\shell32\\library_desktop\\locati"...
 * 0000000069CA391F: push    15h
 * 0000000069CA3921: pop     edx
 * 0000000069CA3922: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069CA3927: mov     eax, esi
 * 0000000069CA3929: pop     esi
 * 0000000069CA392A: pop     ebp
 * 0000000069CA392B: retn    8
 */
