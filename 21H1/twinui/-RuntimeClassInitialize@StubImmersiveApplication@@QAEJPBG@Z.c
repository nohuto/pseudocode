/*
 * XREFs of ?RuntimeClassInitialize@StubImmersiveApplication@@QAEJPBG@Z @ 0x102E45C7
 * Callers:
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVStubImmersiveApplication@@AAPBG@Z @ 0x102DA4B3 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVStubImme.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@StubImmersiveApplication@@QAEJPBG@Z @ 0x102E45C7
 * Reason: Hex-Rays returned no pseudocode for 0x102E45C7
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E45C7: mov     edi, edi
 * 00000000102E45C9: push    ebp; char *
 * 00000000102E45CA: mov     ebp, esp
 * 00000000102E45CC: push    esi; unsigned int
 * 00000000102E45CD: push    0FFFFFFFFh
 * 00000000102E45CF: push    [ebp+arg_0]
 * 00000000102E45D2: add     ecx, 0Ch
 * 00000000102E45D5: call    ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::_Initialize(ushort const *,uint)
 * 00000000102E45DA: mov     esi, eax
 * 00000000102E45DC: test    esi, esi
 * 00000000102E45DE: jns     short loc_102E45F1
 * 00000000102E45E0: mov     ecx, [ebp+4]
 * 00000000102E45E3: push    esi; void *
 * 00000000102E45E4: push    offset aShellIncStubim; "Shell\\inc\\StubImmersiveApplication.h"
 * 00000000102E45E9: push    0Eh
 * 00000000102E45EB: pop     edx
 * 00000000102E45EC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102E45F1: mov     eax, esi
 * 00000000102E45F3: pop     esi
 * 00000000102E45F4: pop     ebp
 * 00000000102E45F5: retn    4
 */
