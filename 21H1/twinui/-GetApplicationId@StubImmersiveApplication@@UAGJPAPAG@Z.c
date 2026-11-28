/*
 * XREFs of ?GetApplicationId@StubImmersiveApplication@@UAGJPAPAG@Z @ 0x102E0C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetApplicationId@StubImmersiveApplication@@UAGJPAPAG@Z @ 0x102E0C40
 * Reason: Hex-Rays returned no pseudocode for 0x102E0C40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E0C40: mov     edi, edi
 * 00000000102E0C42: push    ebp; char *
 * 00000000102E0C43: mov     ebp, esp
 * 00000000102E0C45: mov     ecx, [ebp+this]
 * 00000000102E0C48: push    esi; unsigned int
 * 00000000102E0C49: push    [ebp+arg_4]
 * 00000000102E0C4C: lea     ecx, [ecx+0Ch]
 * 00000000102E0C4F: call    ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::CopyTo(ushort * *)
 * 00000000102E0C54: mov     esi, eax
 * 00000000102E0C56: test    esi, esi
 * 00000000102E0C58: jns     short loc_102E0C6B
 * 00000000102E0C5A: mov     ecx, [ebp+4]
 * 00000000102E0C5D: push    esi; void *
 * 00000000102E0C5E: push    offset aShellIncStubim; "Shell\\inc\\StubImmersiveApplication.h"
 * 00000000102E0C63: push    18h
 * 00000000102E0C65: pop     edx
 * 00000000102E0C66: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102E0C6B: mov     eax, esi
 * 00000000102E0C6D: pop     esi
 * 00000000102E0C6E: pop     ebp
 * 00000000102E0C6F: retn    8
 */
